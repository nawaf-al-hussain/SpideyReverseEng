#!/usr/bin/env python3
"""Annotate Ghidra headless exports of libil2cpp.so with the Il2CppDumper tables.

Resolves, inside every exported .c body:
  FLOAT_00xxxxxx              -> the float literal value (read from the binary)
  _UNK_A + B                  -> the PIC pair (pool word + PC) = a metadata-usage
                                 slot: MethodInfo / TypeInfo / string literal
  _UNK_A (standalone)         -> float value or pointer target
  param_1 + 0xNN              -> the field of the file's class (dump.cs offsets)
and prepends a field legend for the file's class plus Fuser and FuserController
(the three objects every gameplay body dereferences).

Usage: python3 -I annotate_decomp.py <export_dir> <libil2cpp.so> <script.json> <dump.cs>
"""
import glob, os, re, struct, sys

export_dir, so_path, script_json, dump_cs = sys.argv[1:5]
so = open(so_path, 'rb').read()

# ---- ELF virtual address -> file offset (PT_LOAD mapping) ----
phoff = struct.unpack_from('<I', so, 0x1c)[0]
phentsize, phnum = struct.unpack_from('<HH', so, 0x2a)
LOADS = []
for i in range(phnum):
    typ, off, vaddr, paddr, filesz, memsz, flags, align = struct.unpack_from('<IIIIIIII', so, phoff + i * phentsize)
    if typ == 1:
        LOADS.append((vaddr, off, filesz))

def u32(va):
    for vaddr, off, filesz in LOADS:
        if vaddr <= va and va + 4 <= vaddr + filesz:
            return struct.unpack_from('<I', so, off + (va - vaddr))[0]
    return None

def plausible_float(w):
    exp = (w >> 23) & 0xff
    if exp in (0, 0xff):
        return None
    v = struct.unpack('<f', struct.pack('<I', w))[0]
    if abs(v) > 1e9 or abs(v) < 1e-6:
        return None
    return v

# ---- the Il2CppDumper tables ----
import json
d = json.load(open(script_json))
META_M = {m['Address']: m['Name'] for m in d['ScriptMetadataMethod']}
META = {m['Address']: str(m['Name']) + ' (' + str(m.get('Signature', '')) + ')' for m in d['ScriptMetadata']}
STR = {s['Address']: s['Value'] for s in d['ScriptString']}

def slot_name(va):
    if va in META_M:
        return 'MethodInfo ' + META_M[va]
    if va in META:
        return META[va]
    if va in STR:
        return 'string "%s"' % STR[va].replace('\n', '\\n')
    return None

# ---- dump.cs field tables ----
FIELDS = {}
cur = None
for line in open(dump_cs, encoding='utf-8', errors='replace'):
    m = re.match(r'^(?:public|private|internal|protected)?\s*(?:static\s+|sealed\s+|abstract\s+)*'
                 r'(?:class|struct)\s+([^\s:/]+)', line)
    if m:
        cur = m.group(1)
        FIELDS.setdefault(cur, [])
        continue
    if cur is None:
        continue
    m = re.match(r'^\t.*?\s(\S+); // (0x[0-9A-Fa-f]+)$', line)
    if m:
        FIELDS[cur].append((int(m.group(2), 16), m.group(1)))

def legend(cls):
    rows = ['// ---- field legend (%s) ----' % cls]
    for name in [cls, 'Fuser', 'FuserController']:
        for off, fname in FIELDS.get(name, []):
            rows.append('//   %s+0x%x  %s' % (name, off, fname))
    return '\n'.join(rows) + '\n'

IMAGE_BASE = 0x10000
PIC = re.compile(r'_UNK_([0-9a-f]{8}) \+ (0x[0-9a-f]{1,8})(?! /\*)')
UNK = re.compile(r'_UNK_([0-9a-f]{8})(?! \+ 0x)(?! /\*)')
FLT = re.compile(r'\bFLOAT_([0-9a-f]{8})\b(?! /\*)')
THIS = re.compile(r'\(param_1 \+ (0x[0-9a-f]+)\)(?! /\*)')

def annotate(text, cls):
    def pic(m):
        a = u32(int(m.group(1), 16) - IMAGE_BASE)
        b = int(m.group(2), 16) - IMAGE_BASE
        if a is None:
            return m.group(0)
        s = (a + b) & 0xffffffff
        # the PIC pair lands on a pointer to the metadata-usage slot (one more
        # indirection in this il2cpp build): *S is the slot Il2CppDumper lists
        n = slot_name(s)
        if n is None:
            w = u32(s)
            if w is not None:
                n = slot_name(w)
        return '%s /* -> 0x%08x%s */' % (m.group(0), s, (': ' + n) if n else '')
    def unk(m):
        g = int(m.group(1), 16)
        w = u32(g - IMAGE_BASE)
        if w is None:
            return m.group(0)
        v = plausible_float(w)
        if v is not None:
            return '%s /* %gf */' % (m.group(0), v)
        n = slot_name(w)
        if n:
            return '%s /* -> 0x%08x: %s */' % (m.group(0), w, n)
        return '%s /* 0x%08x */' % (m.group(0), w)
    def flt(m):
        g = int(m.group(1), 16)
        w = u32(g - IMAGE_BASE)
        if w is None:
            return m.group(0)
        return '%s /* %gg */' % (m.group(0), struct.unpack('<f', struct.pack('<I', w))[0])
    def this_field(m):
        off = int(m.group(1), 16)
        for o, fname in FIELDS.get(cls, []):
            if o == off:
                return '%s /* this->%s */' % (m.group(0), fname)
        return m.group(0)
    text = PIC.sub(pic, text)
    text = UNK.sub(unk, text)
    text = FLT.sub(flt, text)
    text = THIS.sub(this_field, text)
    return text

n_files = 0
for path in sorted(glob.glob(os.path.join(export_dir, '**', '*.c'), recursive=True)):
    cls = os.path.basename(os.path.dirname(path))
    text = open(path, encoding='utf-8').read()
    head, _, body = text.partition('\n\n')
    marker = '// annotated by scripts/ghidra/annotate_decomp.py'
    if marker in text:   # re-run: drop the previous header/legend
        head = text[:text.index(marker)].rstrip('\n')
        body = text[text.index('// ---- field legend'):]
        body = body[body.index('\n\n'):] if '\n\n' in body else body
        # drop the previous pass's comments, or the patterns re-match inside them
        body = re.sub(r' /\*.*?\*/', '', body)
    out = head + '\n' + marker + ' (float literals, metadata slots, field names)\n' + legend(cls) + '\n' + annotate(body, cls)
    open(path, 'w', encoding='utf-8').write(out)
    n_files += 1
print('annotated files:', n_files)
