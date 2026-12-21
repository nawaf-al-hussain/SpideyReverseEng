#!/usr/bin/env python3
"""make_web_viewer.py — write a dependency-free static browser for assets/web/
(assets_index.json schema: {subdir: {src_filename: {web, bytes_src, bytes_web}}}).

Tabs: Textures, Models, Audio, Videos (H.264 passthrough clips). Image previews
for textures, searchable lists for models, inline audio/video players. Serve
assets/web/ over HTTP (python3 -m http.server) and open index.html.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "assets", "web")
IDX = os.path.join(OUT, "assets_index.json")

HTML = """<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>Spider Fuser — Web Asset Kit</title>
<style>
  :root { --bg:#12141c; --card:#1d212d; --fg:#eae6df; --dim:#9aa1b0; --acc:#ff4f4f; }
  * { box-sizing: border-box; }
  body { margin:0; background:var(--bg); color:var(--fg);
         font: 15px/1.5 system-ui, -apple-system, "Segoe UI", Roboto, sans-serif; }
  header { padding: clamp(1rem, 4vw, 2rem); }
  h1 { font-size: clamp(1.25rem, 4.5vw, 1.8rem); margin:0 0 .25rem; }
  header p { color:var(--dim); margin:0; font-size: clamp(.8rem, 2.5vw, .9rem); }
  nav { display:flex; gap:.5rem; flex-wrap:wrap; padding:0 clamp(1rem, 4vw, 2rem); }
  nav button { background:var(--card); color:var(--fg); border:1px solid #323848;
               border-radius:.6rem; padding:.5rem 1rem; cursor:pointer;
               font-size: clamp(.82rem, 2.6vw, .92rem); }
  nav button[aria-selected="true"] { border-color:var(--acc); color:var(--acc); }
  #search { display:block; margin:1rem clamp(1rem, 4vw, 2rem) .5rem; width:min(420px, 90%);
            background:var(--card); border:1px solid #323848; border-radius:.6rem;
            color:var(--fg); padding:.55rem .8rem; }
  main { padding: .5rem clamp(1rem, 4vw, 2rem) 2rem; }
  .stats { color:var(--dim); font-size:.85rem; margin:.25rem 0 1rem; }
  #grid { display:grid; gap:.75rem; grid-template-columns: repeat(auto-fill, minmax(150px, 1fr)); }
  .card { background:var(--card); border-radius:.6rem; overflow:hidden;
          border:1px solid #2a2f3c; margin:0; }
  .card img { width:100%; aspect-ratio:1; object-fit:contain; background:#0c0e14; display:block; }
  .card figcaption { padding:.45rem .6rem; font-size:.72rem; word-break:break-all; color:var(--dim); }
  .row { background:var(--card); border:1px solid #2a2f3c; border-radius:.6rem;
         padding:.6rem .8rem; margin-bottom:.5rem; display:flex; gap:.8rem;
         align-items:center; flex-wrap:wrap; }
  .row .name { word-break:break-all; flex:1 1 240px; font-size:.85rem; }
  .row .meta { color:var(--dim); font-size:.75rem; white-space:nowrap; }
  .row video { width:100%; min-width:200px; flex:1 1 200px; border-radius:.4rem; }
  .row audio { width:100%; min-width:200px; flex:1 1 200px; height:34px; }
  audio, video { display:none; }
  .row.playing audio, .row.playing video { display:block; }
  @media (max-width: 640px) {
    #grid { grid-template-columns: repeat(auto-fill, minmax(110px, 1fr)); gap:.5rem; }
  }
</style>
</head>
<body>
<header>
  <h1>Spider Fuser — Web Asset Kit</h1>
  <p>Web-friendly conversions of the extracted assets (v2.05, com.rusergames.spiderfuser):
     GLB geometry, WebP textures, OGG audio, H.264 clips. Index:
     <code>web/assets_index.json</code>. Suit/city/animation bundles were decrypted
     from the .user packs (docs/FILE_FORMATS.md).</p>
</header>
<nav role="tablist">
  <button role="tab" aria-selected="true" data-tab="textures">Textures</button>
  <button role="tab" aria-selected="false" data-tab="models">Models</button>
  <button role="tab" aria-selected="false" data-tab="audio">Audio</button>
  <button role="tab" aria-selected="false" data-tab="videos">Videos</button>
</nav>
<input id="search" type="search" placeholder="Filter by name…">
<main>
  <div class="stats" id="stats"></div>
  <div id="grid"></div>
</main>
<script>
const LIMIT = 400;
let index = {}, tab = 'textures', q = '';
const grid = document.getElementById('grid'), stats = document.getElementById('stats');
const fmtMB = b => (b/1048576).toFixed(1) + ' MB';

function render() {
  const sec = index[tab] || {};
  const names = Object.keys(sec).filter(n => !q || n.toLowerCase().includes(q));
  const shown = names.slice(0, LIMIT);
  stats.textContent = `${names.length.toLocaleString()} of ${Object.keys(sec).length.toLocaleString()} shown: ${shown.length}` +
                      (names.length > LIMIT ? ' — refine the filter to see more' : '');
  grid.innerHTML = '';
  const frag = document.createDocumentFragment();
  for (const n of shown) {
    const e = sec[n];
    if (tab === 'textures') {
      const fig = document.createElement('figure'); fig.className = 'card';
      const img = new Image(); img.loading = 'lazy'; img.alt = n; img.src = e.web;
      fig.appendChild(img);
      const cap = document.createElement('figcaption');
      cap.textContent = `${n} — ${fmtMB(e.bytes_web)}`;
      fig.appendChild(cap); frag.appendChild(fig);
    } else {
      const row = document.createElement('div'); row.className = 'row';
      const name = document.createElement('span'); name.className = 'name'; name.textContent = n;
      const meta = document.createElement('span'); meta.className = 'meta';
      meta.textContent = `${fmtMB(e.bytes_src)} → ${fmtMB(e.bytes_web)}`;
      row.appendChild(name); row.appendChild(meta);
      if (tab === 'audio' || tab === 'videos') {
        const el = document.createElement(tab === 'audio' ? 'audio' : 'video');
        el.controls = true; el.preload = 'none'; el.src = e.web;
        row.addEventListener('click', ev => {
          if (ev.target.tagName === 'AUDIO' || ev.target.tagName === 'VIDEO') return;
          row.classList.toggle('playing');
          if (row.classList.contains('playing')) {
            document.querySelectorAll('.row.playing audio, .row.playing video').forEach(x => {
              if (x !== el) { x.pause(); x.parentElement.classList.remove('playing'); } });
            el.play().catch(()=>{});
          } else el.pause();
        });
        row.appendChild(el);
      }
      frag.appendChild(row);
    }
  }
  grid.appendChild(frag);
}
document.querySelectorAll('nav button').forEach(b => b.addEventListener('click', () => {
  document.querySelectorAll('nav button').forEach(x => x.setAttribute('aria-selected', x === b));
  tab = b.dataset.tab; render();
}));
document.getElementById('search').addEventListener('input', ev => { q = ev.target.value.toLowerCase(); render(); });
fetch('assets_index.json').then(r => r.json()).then(j => {
  index = j; delete index._summary;
  render();
}).catch(() => {
  stats.textContent = 'assets_index.json could not be loaded (serve this directory over HTTP, e.g. `python3 -m http.server`).';
});
</script>
</body>
</html>
"""


def main():
    if not os.path.exists(IDX):
        print("assets_index.json missing — run convert_to_web.py first", file=sys.stderr)
        sys.exit(1)
    idx = json.load(open(IDX))
    s = idx.get("_summary", {})
    with open(os.path.join(OUT, "index.html"), "w") as f:
        f.write(HTML)
    print(f"index.html written ({s.get('entries', '?')} entries, "
          f"{s.get('bytes_web', 0) >> 20} MB web)")


if __name__ == "__main__":
    main()
