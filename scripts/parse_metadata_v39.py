#!/usr/bin/env python3
"""Parser for Unity IL2CPP global-metadata.dat version 39 (Unity 6.x / 6000.3).

No public tool supports v39 yet (as of 2026-12); the layout below was derived from
the format changes documented in Il2CppDumper PRs #925 and #934 and validated
against real data:

  * Header: every table descriptor gained a trailing element count, so the
    classic (offset, byteSize) pairs became (offset, byteSize, count) triples.
    Table set/order unchanged from v31 (31 tables). Header size = 8 + 31*12 = 380.
  * Index fields narrowed from int32 to uint16 (0xFFFF = none) in:
    Il2CppImageDefinition.typeStart/typeCount, Il2CppTypeDefinition
    (byvalTypeIndex, declaringTypeIndex, parentIndex, genericContainerIndex),
    Il2CppMethodDefinition (declaringType, returnType, genericContainerIndex),
    Il2Cpp{Parameter,Field,Event}Definition.typeIndex, Il2CppFieldRef.typeIndex,
    Il2CppGenericParameter.ownerIndex, Il2Cpp{Field,Parameter}DefaultValue.typeIndex.
  * Il2CppTypeDefinition.elementTypeIndex dropped outright.
  * Il2CppStringLiteral.length dropped -> table is sentinel-terminated data offsets.
  * Il2CppAssemblyDefinition gained a 4-byte unknown field after token.
  * interfaceIndices / genericParameterConstraints tables narrowed to uint16.

Usage: python3 parse_metadata_v39.py <global-metadata.dat> <output_dir>
Writes: dump.cs, string_literals.txt, metadata_tables.json, stats
"""
import json
import os
import struct
import sys

U32, I32, U16, I16 = "<I", "<i", "<H", "<h"

# table name -> struct format string (all little-endian, packed)
TABLES = [
    ("stringLiteral", None),  # special: sentinel-terminated offsets
    ("stringLiteralData", None),
    ("string", None),  # null-terminated names for metadata itself
    ("events", "<IIiiiiI"),  # nameIndex, typeIdx(u16)+pad?, see EVENTS below
    ("properties", "<IIIiiII"),
    ("methods", "<IHHIiHIHHHH"),  # see parse_method
    ("parameterDefaultValues", "<IHi"),
    ("fieldDefaultValues", "<IHi"),
    ("fieldAndParameterDefaultValueData", None),
    ("fieldMarshaledSizes", "<IiiI"),  # nameIndex? (unused)
    ("parameters", "<IIH"),
    ("fields", "<IHI"),
    ("genericParameters", "<HIhhHH"),
    ("genericParameterConstraints", None),  # u16 array
    ("genericContainers", "<iiii"),
    ("nestedTypes", None),  # i32 array
    ("interfaces", None),  # u16 array (v39)
    ("vtableMethods", None),  # u32 array
    ("interfaceOffsets", "<II"),  # il2cpp class idx + offset (unused here)
    ("typeDefinitions", None),  # custom parser
    ("images", None),  # custom parser
    ("assemblies", None),  # custom parser
    ("fieldRefs", "<Hi"),
    ("referencedAssemblies", None),  # i32 array
    ("attributeData", None),
    ("attributeDataRange", "<II"),
    ("unresolvedVirtualCallParameterTypes", None),  # u16 array
    ("unresolvedVirtualCallParameterRanges", "<II"),
    ("windowsRuntimeTypeNames", None),
    ("windowsRuntimeStrings", None),
    ("exportedTypeDefinitions", None),  # i32 array
]


class Reader:
    def __init__(self, data: bytes):
        self.d = data
        self.p = 0

    def seek(self, p):
        self.p = p

    def u32(self):
        v = struct.unpack_from(U32, self.d, self.p)[0]; self.p += 4; return v

    def i32(self):
        v = struct.unpack_from(I32, self.d, self.p)[0]; self.p += 4; return v

    def u16(self):
        v = struct.unpack_from(U16, self.d, self.p)[0]; self.p += 2; return v

    def i16(self):
        v = struct.unpack_from(I16, self.d, self.p)[0]; self.p += 2; return v


def widx(v):
    """widen a v39 uint16 index to signed int; 0xFFFF -> -1"""
    return -1 if v == 0xFFFF else v


def parse_header(r: Reader):
    sanity = r.u32()
    assert sanity == 0xFAB11BAF, f"bad magic {hex(sanity)}"
    version = r.i32()
    assert version == 39, f"this parser only handles v39 (got {version})"
    tables = {}
    for name, fmt in TABLES:
        off = r.u32()
        size = r.i32()
        count = r.i32()
        tables[name] = {"offset": off, "size": size, "count": count}
    return tables


def cstr(data: bytes, off: int) -> str:
    end = data.find(b"\x00", off)
    if end < 0:
        end = off
    return data[off:end].decode("utf-8", "replace")


def main():
    meta_path, out_dir = sys.argv[1], sys.argv[2]
    os.makedirs(out_dir, exist_ok=True)
    data = open(meta_path, "rb").read()
    r = Reader(data)
    hdr = parse_header(r)

    def table(name):
        t = hdr[name]
        return data[t["offset"]: t["offset"] + t["size"]], t

    # ---- string table (metadata names) ----
    strings_raw, st = table("string")
    strings_cache = {}

    def s(idx):
        if idx not in strings_cache:
            strings_cache[idx] = cstr(data, st["offset"] + idx)
        return strings_cache[idx]

    # ---- string literals ----
    lit_raw, lt = table("stringLiteral")
    n_lit = len(lit_raw) // 4
    lit_offsets = struct.unpack_from(f"<{n_lit}i", lit_raw, 0)
    litdata_off = hdr["stringLiteralData"]["offset"]
    litdata_end = hdr["stringLiteralData"]["size"]
    literals = []
    for i in range(n_lit - 1):  # last entry is the sentinel
        start = lit_offsets[i]
        end = lit_offsets[i + 1] if i + 1 < n_lit else litdata_end
        raw = data[litdata_off + start: litdata_off + end]
        literals.append(raw.decode("utf-8", "replace"))

    # ---- images (assemblies' files) ----
    img_raw, it = table("images")
    n_img = len(img_raw) // 36
    images = []
    for i in range(n_img):
        base = i * 36
        (nameIndex, assemblyIndex, typeStart, typeCount, exportedTypeStart,
         exportedTypeCount, entryPointIndex, token, customAttributeStart,
         customAttributeCount) = struct.unpack_from("<IiHHIIIIiI", img_raw, base)
        images.append({
            "name": s(nameIndex), "assemblyIndex": assemblyIndex,
            "typeStart": typeStart, "typeCount": typeCount,
            "entryPointIndex": entryPointIndex, "token": token,
        })

    # ---- assemblies ----
    # stride 68 bytes: imageIndex, token, unknownV39, referencedAssemblyStart/Count
    # + aname { nameIndex, cultureIndex, publicKeyIndex, hash_alg, hash_len,
    #           flags, major, minor, build, revision, public_key_token[8] }
    asm_raw, at = table("assemblies")
    n_asm = len(asm_raw) // 68
    assemblies = []
    for i in range(n_asm):
        base = i * 68
        (imageIndex, token, unknown, refStart, refCount, nameIndex,
         cultureIndex, publicKeyIndex, hash_alg, hash_len, flags, major, minor,
         build, revision, pkt) = struct.unpack_from(
            "<IIIIIIIIIIiiiii8s", asm_raw, base)
        assemblies.append({
            "imageIndex": imageIndex, "token": token, "unknownV39": unknown,
            "referencedAssemblyStart": refStart, "referencedAssemblyCount": refCount,
            "name": s(nameIndex), "version": f"{major}.{minor}.{build}.{revision}",
        })

    # ---- type definitions ----
    td_raw, tt = table("typeDefinitions")
    n_types = len(td_raw) // 76
    types = []
    for i in range(n_types):
        base = i * 76
        (nameIndex, namespaceIndex, byvalTypeIndex, declaringTypeIndex,
         parentIndex, genericContainerIndex, flags, fieldStart, methodStart,
         eventStart, propertyStart, nestedTypesStart, interfacesStart,
         vtableStart, interfaceOffsetsStart, method_count, property_count,
         field_count, event_count, nested_type_count, vtable_count,
         interfaces_count, interface_offsets_count, bitfield, token) = \
            struct.unpack_from("<IIHHHHIiiiiiiiiHHHHHHHHII", td_raw, base)
        types.append({
            "index": i,
            "name": s(nameIndex), "namespace": s(namespaceIndex),
            "byvalTypeIndex": widx(byvalTypeIndex),
            "declaringTypeIndex": widx(declaringTypeIndex),
            "parentIndex": widx(parentIndex),
            "genericContainerIndex": widx(genericContainerIndex),
            "flags": flags, "bitfield": bitfield, "token": token,
            "fieldStart": fieldStart, "field_count": field_count,
            "methodStart": methodStart, "method_count": method_count,
            "eventStart": eventStart, "event_count": event_count,
            "propertyStart": propertyStart, "property_count": property_count,
            "nestedTypesStart": nestedTypesStart, "nested_type_count": nested_type_count,
            "isValueType": bool(bitfield & 0x1), "isEnum": bool((bitfield >> 1) & 0x1),
        })

    # ---- methods ----
    m_raw, mt = table("methods")
    n_methods = len(m_raw) // 30
    methods = []
    for i in range(n_methods):
        base = i * 30
        (nameIndex, declaringType, returnType, returnParameterToken,
         parameterStart, genericContainerIndex, token, flags, iflags, slot,
         parameterCount) = struct.unpack_from("<IHHIiHIHHHH", m_raw, base)
        methods.append({
            "index": i, "name": s(nameIndex),
            "declaringType": widx(declaringType), "returnType": widx(returnType),
            "parameterStart": parameterStart,
            "genericContainerIndex": widx(genericContainerIndex),
            "token": token, "flags": flags, "slot": slot,
            "parameterCount": parameterCount,
            "rid": (token & 0xFFFFFF) - 1,
        })

    # ---- parameters ----
    p_raw, pt = table("parameters")
    n_params = len(p_raw) // 10
    params = []
    for i in range(n_params):
        nameIndex, token, typeIndex = struct.unpack_from("<IIH", p_raw, i * 10)
        params.append({"name": s(nameIndex), "token": token,
                       "typeIndex": widx(typeIndex)})

    # ---- fields ----
    f_raw, ft = table("fields")
    n_fields = len(f_raw) // 10
    fields = []
    for i in range(n_fields):
        nameIndex, typeIndex, token = struct.unpack_from("<IHI", f_raw, i * 10)
        fields.append({"name": s(nameIndex), "typeIndex": widx(typeIndex),
                       "token": token, "rid": (token & 0xFFFFFF) - 1})

    # ---- properties ----
    pr_raw, prt = table("properties")
    n_props = len(pr_raw) // 20
    props = []
    for i in range(n_props):
        nameIndex, get, set_, attrs, token = struct.unpack_from("<IiiII", pr_raw, i * 20)
        props.append({"name": s(nameIndex), "get": get, "set": set_,
                      "attrs": attrs, "token": token})

    # ---- events ----
    ev_raw, evt = table("events")
    n_events = len(ev_raw) // 22
    events = []
    for i in range(n_events):
        nameIndex, typeIndex, add, remove, raise_, token = \
            struct.unpack_from("<IHiiiI", ev_raw, i * 22)
        events.append({"name": s(nameIndex), "typeIndex": widx(typeIndex),
                       "add": add, "remove": remove, "raise": raise_, "token": token})

    # ---- generic containers / parameters ----
    gc_raw, gct = table("genericContainers")
    n_gc = len(gc_raw) // 16
    gparams = []
    gp_raw, gpt = table("genericParameters")
    n_gp = len(gp_raw) // 14
    for i in range(n_gp):
        ownerIndex, nameIndex, cstart, ccount, num, gflags = \
            struct.unpack_from("<HIhhHH", gp_raw, i * 14)
        gparams.append({"ownerIndex": widx(ownerIndex), "name": s(nameIndex),
                        "num": num, "flags": gflags,
                        "constraintsStart": cstart, "constraintsCount": ccount})

    # ---------------- outputs ----------------
    def type_flags_str(flags, bitfield):
        parts = []
        access = flags & 0x7
        parts.append({0: "", 1: "public ", 2: "public ", 3: "public ",
                      4: "", 5: "public ", 6: "public ", 7: "public "}.get(access, ""))
        if flags & 0x20:
            parts.append("abstract ")
        if flags & 0x80:
            parts.append("sealed ")
        if flags & 0x100:
            parts.append(" ")
        return "".join(parts)

    def method_flags_str(flags):
        parts = []
        access = flags & 0x7
        parts.append({0: "private ", 1: "private ", 2: "private ", 3: "internal ",
                      4: "protected ", 5: "protected internal ", 6: "protected ",
                      7: "public "}.get(access, ""))
        if flags & 0x10: parts.append("static ")
        if flags & 0x40: parts.append("virtual ")
        if flags & 0x20: parts.append("abstract ")  # via newslot+abstract too
        return "".join(parts)

    lines = []
    lines.append("// dump.cs generated by parse_metadata_v39.py (custom v39 parser)")
    lines.append(f"// {n_asm} assemblies, {n_types} types, {n_methods} methods, "
                 f"{n_fields} fields, {len(literals)} string literals")
    lines.append("")
    for a in assemblies:
        img = images[a["imageIndex"]]
        lines.append(f"// Assembly: {img['name']} (v{a['version']}) "
                     f"types {img['typeStart']}..{img['typeStart']+img['typeCount']-1}")
        for t in types[img["typeStart"]: img["typeStart"] + img["typeCount"]]:
            ns = f"{t['namespace']}." if t["namespace"] else ""
            kind = "enum" if t["isEnum"] else ("struct" if t["isValueType"] else "class")
            lines.append("")
            lines.append(f"{type_flags_str(t['flags'], t['bitfield'])}{kind} {ns}{t['name']}"
                         f" // type index {t['index']}, token 0x{t['token']:08x}")
            lines.append("{")
            for fi in range(t["fieldStart"], t["fieldStart"] + t["field_count"]):
                f = fields[fi]
                lines.append(f"    // field tid:{f['typeIndex']} rid:{f['rid']}")
                lines.append(f"    {f['name']};")
            for mi in range(t["methodStart"], t["methodStart"] + t["method_count"]):
                m = methods[mi]
                ps = ", ".join(params[m["parameterStart"] + k]["name"]
                               for k in range(m["parameterCount"]))
                lines.append(f"    {method_flags_str(m['flags'])}{m['name']}({ps});"
                             f" // rid:{m['rid']} ret:{m['returnType']}")
            for pi in range(t["propertyStart"], t["propertyStart"] + t["property_count"]):
                pr = props[pi]
                lines.append(f"    // property {pr['name']}; // get:{pr['get']} set:{pr['set']}")
            for ei in range(t["eventStart"], t["eventStart"] + t["event_count"]):
                ev = events[ei]
                lines.append(f"    // event {ev['name']}; // add:{ev['add']} remove:{ev['remove']}")
            lines.append("}")
    with open(os.path.join(out_dir, "dump.cs"), "w") as f:
        f.write("\n".join(lines))

    with open(os.path.join(out_dir, "string_literals.txt"), "w") as f:
        f.write("\n".join(literals))

    tables_json = {
        "images": images, "assemblies": assemblies,
        "types": [{k: v for k, v in t.items() if k != "index"} for t in types],
        "methods": methods, "parameters": params, "fields": fields,
        "properties": props, "events": events, "genericParameters": gparams,
    }
    with open(os.path.join(out_dir, "metadata_tables.json"), "w") as f:
        json.dump(tables_json, f)

    stats = {
        "assemblies": n_asm, "types": n_types, "methods": n_methods,
        "fields": n_fields, "parameters": n_params, "properties": n_props,
        "events": n_events, "genericParameters": n_gp,
        "genericContainers": n_gc, "stringLiterals": len(literals),
        "headerSizes": {name: hdr[name]["size"] for name, _ in TABLES},
        "headerCounts": {name: hdr[name]["count"] for name, _ in TABLES},
    }
    with open(os.path.join(out_dir, "stats.json"), "w") as f:
        json.dump(stats, f, indent=1)
    print(json.dumps({k: v for k, v in stats.items()
                      if not isinstance(v, dict)}, indent=1))
    print("\nimages:")
    for img in images:
        print(f"  {img['name']}: {img['typeCount']} types @ {img['typeStart']}")


if __name__ == "__main__":
    main()
