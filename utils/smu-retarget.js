/* v31 — cross-rig retarget engine: drive the Fuser clip library on foreign rigs.
   Lineage: ported from the TASM2 viewer (AmazingSpiderMan2ReverseEng/index.html),
   where it plays ASM2 clips on these exact same Spider-Man Unlimited "Clown001"
   biped rigs. v31 fixes mesh deformation measured on the Fuser (Mixamo-named)
   source:
   1. FRAME CONJUGATION. The two rigs' rest poses face different world directions
      (measured 145.9 deg apart on Agent Venom: the Fuser GLB bind is a T-pose
      yawed diagonally, the SMU dae bind faces its own forward). The old code
      transferred source world deltas raw, and aligned horizontal segments
      (T-pose arms, toes, clavicles) onto the SOURCE's facing while the torso
      kept the TARGET's facing — limbs ended up ~146 deg off the torso. Fix: a
      static anatomical-frame rotation Q (source rest frame -> target rest frame,
      from spine-up and T-pose-shoulder forward vectors) conjugates every source
      world delta and rest direction into the target's frame.
   2. FULL-FRAME PER-BONE ALIGNMENT. align() swung only the segment direction
      (joint->child), leaving the roll around it to setFromUnitVectors' shortest
      arc — measured 73-148 deg of arbitrary mesh twist on forearms/hands/feet/
      fingers (clawed hands, twisted forearms). Fix: each bone's correction is
      now segment swing + roll around it, with an anatomically corresponding
      roll reference per role (knuckle line for the arm chain, anatomical
      forward for legs, shoulder line for torso/head, next segment for fingers).
      With a non-degenerate reference the correction maps the target's bind
      frame onto the conjugated source bind frame EXACTLY (3 DOF pinned), so the
      target mesh follows the source mesh deformation with zero static twist.
   3. The hand now aligns on its palm axis (hand -> ring knuckle; the Fuser rig
      animates thumb/index/ring only, so ring is the most distal shared
      knuckle) instead of the forearm proxy, and the head gets a correction
      (neck->head segment + shoulder-line roll) instead of identity.
   Exports: xNorm, boneRole, captureRest, bboxSmart, frameAlignQ, retargetClip. */
import * as THREE from 'three';

const _q = new THREE.Quaternion(), _v = new THREE.Vector3(), _v2 = new THREE.Vector3(), _qs = new THREE.Quaternion();
const _IDQ = new THREE.Quaternion(); // never mutated — identity fallback for chain walks

export const xNorm = s => s.toLowerCase().replace(/[^a-z0-9]/g, '');

// biped variants: source bone -> target synonym (normalized). Forearms in some
// rigs are called ForeTwist on others; extend as needed.
const xSyn = new Map([
  ['bip001lforearm', 'bip001lforetwist'], ['bip001rforearm', 'bip001rforetwist'],
  ['bip001lforearm1', 'bip001lforetwist1'], ['bip001rforearm1', 'bip001rforetwist1'],
  ['bip001lcalf1', 'bip001lcalf'], ['bip001rcalf1', 'bip001rcalf'],
]);

// canonical humanoid bone roles — lets foreign rigs (Mixamo, Unreal-style,
// generic Left/Right) drive the Bip001 animation set. Both source tracks and
// target bones are reduced to the same role vocabulary.
const XPREFIX = ['mixamorig', 'bip001', 'bip01', 'bip', 'jbipc', 'jbip', 'vrmc', 'def'];
const SIDE_STEMS = /^(clavicle|shoulder|upperarm|uparm|arm|forearm|lowerarm|hand|thigh|upleg|leg|calf|shin|foot|toe|toebase|ball|foretwist|uppertwist)\d*$/;
function stemRole(s){
  if (/^(hips|pelvis)$/.test(s)) return 'hips';
  let m;
  if ((m = s.match(/^spine(\d*)$/))){
    const d = m[1];
    if (d === '') return 'spine';
    if (d.length >= 2){ const i = +d; return i <= 1 ? 'spine' : i === 2 ? 'spine1' : 'chest'; } // UE spine_01…
    return ['spine', 'spine1', 'chest'][+d] || 'chest';                                        // biped Spine1…
  }
  if (/^neck\d*$/.test(s)) return 'neck';
  if (/^head$/.test(s)) return 'head';
  if (/^(clavicle|shoulder)\d*$/.test(s)) return 'clav';
  if (/^(upperarm|uparm)\d*$/.test(s)) return 'uparm';
  if (/^arm\d*$/.test(s)) return 'uparm';
  if (/^(forearm|lowerarm)\d*$/.test(s)) return 'forearm';
  if (/^(foretwist|forearmtwist|forearmtwist)\d*$/.test(s)) return 'ftwist';
  if (/^(uppertwist|upperarmtwist|uparmtwist)\d*$/.test(s)) return 'utwist';
  if (/^hand\d*$/.test(s)) return 'hand';
  if (/^(thigh|upleg)\d*$/.test(s)) return 'thigh';
  if (/^(leg|calf|shin)\d*$/.test(s)) return 'calf';
  if (/^foot\d*$/.test(s)) return 'foot';
  if (/^(toe|ball)\d*$|^toebase$/.test(s)) return 'toe';
  return null;
}
export function boneRole(name){
  let n = xNorm(name);
  for (const p of XPREFIX) if (n.startsWith(p) && n.length > p.length){ n = n.slice(p.length); break; }
  // Spider-Man Unlimited rig convention (Clown001Pelvis, Clown001LLeg1, Clown001LArmDigit21…):
  // biped-shaped hierarchy with game-specific names. spine1/2/3 = 1st/2nd/3rd spine
  // (shifted vs biped numbering), leg1 = thigh, leg2 = calf, arm1 = upper arm, arm2 = forearm.
  if (/^clown\d*/.test(n)){
    let m;
    if (/^clown\d*pelvis$/.test(n)) return 'hips';
    m = n.match(/^clown\d*(l|r)armdigit(\d)(\d)$/);
    if (m) return 'f_' + m[1] + ({'0':'0','2':'1','3':'2','4':'3','5':'4'}[m[2]]) + ({'1':'','2':'1','3':'2'}[m[3]]);
    m = n.match(/^clown\d*(l|r)leg(1|2|ankle|digit\d+)$/);
    if (m) return m[1] + '_' + ({'1':'thigh','2':'calf',ankle:'foot'}[m[2]] || 'toe');
    m = n.match(/^clown\d*(l|r)arm(collarbone|1|2|palm)$/);
    if (m) return m[1] + '_' + ({collarbone:'clav','1':'uparm','2':'forearm',palm:'hand'}[m[2]]);
    m = n.match(/^clown\d*(l|r)arm(1|2)twist$/);
    if (m) return m[1] + (m[2] === '1' ? '_utwist' : '_ftwist'); // arm twist bones
    if (/^clown\d*spine1$/.test(n)) return 'spine';
    if (/^clown\d*spine2$/.test(n)) return 'spine1';
    if (/^clown\d*spine3$/.test(n)) return 'chest';
    if (/^clown\d*(neck|head)$/.test(n)) return /^clown\d*neck$/.test(n) ? 'neck' : 'head';
    return null; // ribcage, arm twists, unknown digits, helpers — stay in rest pose
  }
  if (!n || n === 'footsteps') return null;
  // Mixamo finger chains (mixamorigLeftHandThumb1 → f_l0, LeftHandIndex2 → f_l11…):
  // the Fuser rig animates thumb/index/middle/ring/pinky quats; without roles they
  // dropped (measured: 18 of 41 tracks lost) and SMU fingers stayed frozen at rest.
  // Role scheme matches the SMU clown-digit family: thumb=digit0 … pinky=digit5→'4',
  // segments 1/2/3 → base ''/mid '1'/tip '2'.
  let fm = n.match(/^(left|right)hand(thumb|index|middle|ring|pinky)(\d)$/);
  if (fm) return 'f_' + fm[1][0] + ({thumb:'0', index:'1', middle:'2', ring:'3', pinky:'4'}[fm[2]]) + ({'1':'', '2':'1', '3':'2'}[fm[3]]);
  let m = n.match(/^(l|r)finger(\d)(\d?)$/);
  if (m) return 'f_' + m[1] + m[2] + m[3];
  let side = null, s = n;
  if ((m = n.match(/^(l|r)(.+)$/)) && SIDE_STEMS.test(m[2])){ side = m[1]; s = m[2]; }
  else if (/left/.test(n)){ side = 'l'; s = n.replace(/left/g, ''); }
  else if (/right/.test(n)){ side = 'r'; s = n.replace(/right/g, ''); }
  else if ((m = n.match(/^(.+?)(l|r)$/)) && SIDE_STEMS.test(m[1])){ side = m[2]; s = m[1]; }
  const r = stemRole(s);
  return r ? (side ? side + '_' + r : r) : null;
}

export function captureRest(root){
  const map = new Map();
  root.updateMatrixWorld(true);
  root.traverse(n => {
    if (!n.name || !n.quaternion) return;
    const wp = new THREE.Vector3(), wq = new THREE.Quaternion(), wsc = new THREE.Vector3();
    n.matrixWorld.decompose(wp, wq, wsc);
    let pq = null, pp = null, pn = null;
    if (n.parent){
      const pwp = new THREE.Vector3(), pwq = new THREE.Quaternion(), pws = new THREE.Vector3();
      n.parent.matrixWorld.decompose(pwp, pwq, pws);
      pq = pwq; pp = pwp; pn = xNorm(n.parent.name || '');
    }
    map.set(xNorm(n.name), {q:n.quaternion.clone(), p:n.position.clone(), wq, wp, pq, pp, pn, ws: wsc.x});
  });
  return map;
}

// skinned rips can carry geometry in a lying/offset bind space, which makes the
// geometry boundingBox useless — when bones span clearly more, trust the bones.
export function bboxSmart(root){
  root.updateMatrixWorld(true);
  const geom = new THREE.Box3().setFromObject(root);
  const bb = new THREE.Box3();
  let has = false;
  root.traverse(n => { if (n.isBone){ has = true; bb.expandByPoint(n.getWorldPosition(_v)); } });
  if (has && (bb.max.y - bb.min.y) > (geom.max.y - geom.min.y)){
    bb.min.y -= (bb.max.y - bb.min.y) * .03; // small pad so feet visuals reach the grid
    return bb;
  }
  return geom;
}

// sample a quaternion track at time t — via the track's OWN interpolant, i.e.
// exactly what the mixer samples (game clips carry duplicate key times; a
// hand-rolled binary search picks the wrong segment and breaks the math)
const _itpCache = new WeakMap();
function evalQ(tr, t){
  let itp = _itpCache.get(tr);
  if (!itp){ itp = tr.createInterpolant(); _itpCache.set(tr, itp); }
  const r = itp.evaluate(t);
  return new THREE.Quaternion(r[0], r[1], r[2], r[3]);
}
function evalV(tr, t){
  let itp = _itpCache.get(tr);
  if (!itp){ itp = tr.createInterpolant(); _itpCache.set(tr, itp); }
  const r = itp.evaluate(t);
  return new THREE.Vector3(r[0], r[1], r[2]);
}

// compose a named bone chain's world pose (positions + rotations, scale-free —
// caller applies the captured world scale separately). chain = [bone, parent,
// ..., topmost]; walk top → down, animated nodes ride their track values.
function composePose(chain, rest, qTracks, pTracks, t){
  let P = null, Q = null;
  for (let i = chain.length - 1; i >= 0; i--){
    const ra = rest.get(chain[i]);
    if (!ra) break;
    const pt = pTracks && pTracks.get(chain[i]);
    const lp = pt ? evalV(pt, t) : ra.p;
    const qt = qTracks && qTracks.get(chain[i]);
    const lq = qt ? evalQ(qt, t) : ra.q;
    if (P === null){ P = lp.clone(); Q = lq.clone(); }
    else { P.add(_v.copy(lp).applyQuaternion(Q)); Q.multiply(lq); }
  }
  return {p: P || new THREE.Vector3(), q: Q || new THREE.Quaternion()};
}

// world delta from rest accumulated down `name`'s parent chain (top → parent).
// Animated ancestors contribute their track value (corrected one for the target
// side), static ancestors just conjugate — this yields the parent's true world
// delta from rest at time t, which local-frame deltas must ride through.
function chainDelta(name, restMap, qTrackOf, t){
  const chain = [];
  let cur = xNorm(name), guard = 0;
  while (guard++ < 24){
    const ra = restMap.get(cur);
    if (!ra || !ra.pn) break;          // top of the named hierarchy
    cur = ra.pn;
    if (chain.includes(cur)) break;    // phantom parent cycle (duplicate node names)
    chain.push(cur);
  }
  let D = null;
  for (let i = chain.length - 1; i >= 0; i--){
    const ra = restMap.get(chain[i]);
    if (!ra) break; // unknown ancestor — treat everything above as static
    const tr = qTrackOf(chain[i]);
    const la = tr ? evalQ(tr, t) : ra.q.clone();
    D = ra.q.clone().invert().multiply(D || _IDQ).multiply(la);
  }
  return D || new THREE.Quaternion();
}

// ---- v31 rest-frame helpers -------------------------------------------------
// first bone name per canonical role, from a rest map
function roleIndexOf(rest){
  const m = new Map();
  for (const k of rest.keys()){ const r = boneRole(k); if (r && !m.has(r)) m.set(r, k); }
  return m;
}
// normalized direction of the joint a → joint b segment (by role), or null
function segDirOf(rest, m, a, b){
  const ra = m.get(a), rb = m.get(b);
  if (!ra || !rb) return null;
  const d = rest.get(rb).wp.clone().sub(rest.get(ra).wp);
  return d.lengthSq() < 1e-10 ? null : d.normalize();
}
// anatomical forward of a rest pose: up (hips→chest) × right (l_clav→r_clav);
// consistent with both rigs' L/R bone naming (verified against their T-pose /
// A-pose arm geometry: the left arm points outward-left on both).
function fwdOf(rest, m){
  const up = segDirOf(rest, m, 'hips', 'chest'), right = segDirOf(rest, m, 'l_clav', 'r_clav');
  if (!up || !right) return null;
  const f = new THREE.Vector3().crossVectors(up, right);
  return f.lengthSq() < 1e-10 ? null : f.normalize();
}
/* Static anatomical-frame alignment Q: maps the SOURCE rig's rest frame onto the
   TARGET rig's (exported for the measurement harness — single source of truth).
   Built from each rig's spine-up vector and T-pose shoulder-line forward. */
export function frameAlignQ(srest, sRole, trest, tRole){
  const Q = new THREE.Quaternion();
  const sUp = segDirOf(srest, sRole, 'hips', 'chest'), tUp = segDirOf(trest, tRole, 'hips', 'chest');
  const sFwd = fwdOf(srest, sRole), tFwd = fwdOf(trest, tRole);
  if (!sUp || !tUp || !sFwd || !tFwd) return Q; // identity fallback — old behavior
  Q.setFromUnitVectors(sUp, tUp);
  const sfP = sFwd.clone().applyQuaternion(Q).projectOnPlane(tUp);
  const tfP = tFwd.clone().projectOnPlane(tUp);
  if (sfP.lengthSq() > 1e-8 && tfP.lengthSq() > 1e-8)
    Q.premultiply(new THREE.Quaternion().setFromUnitVectors(sfP.normalize(), tfP.normalize()));
  return Q;
}

export function retargetClip(srcClip, srcInfo, tgt){
  const dst = dstNameIndex(tgt.root);
  const roles = roleIndex(tgt.root);
  const trest = tgt.rest;
  const ratio = (srcInfo && srcInfo.height && tgt.height) ? Math.min(100, Math.max(.01, tgt.height / srcInfo.height)) : 1;
  const srest = (srcInfo && srcInfo.rest) || null;
  const kept = []; let bound = 0;
  // every source quaternion track, by normalized node name — chain walks need
  // the whole animated hierarchy, not just mapped bones
  const qTracks = new Map();
  for (const tr of srcClip.tracks){
    const m = tr.name.match(/^(.*)\.quaternion$/);
    if (m && tr.ValueTypeName === 'quaternion') qTracks.set(xNorm(m[1]), tr);
  }
  const corrected = new Map(); // normalized target bone -> its corrected track
  const qmaps = [];
  // hips world-motion setup: biped rigs ride root motion on an ancestor (Bip001)
  // while the pelvis's own position track is often constant — compose the hips'
  // true world path from every animated node in its parent chain and transfer
  // that (scaled, into the target hips' local frame) as one position track
  let hips = null;
  if (srest && trest){
    let srcHips = (srcInfo && srcInfo.hipsSrc) || null;
    if (!srcHips){
      for (const tr of srcClip.tracks){
        const m = tr.name.match(/^(.*)\.(position|quaternion)$/);
        if (m && boneRole(m[1]) === 'hips'){ srcHips = xNorm(m[1]); break; }
      }
      if (srcHips && srcInfo) srcInfo.hipsSrc = srcHips; // remember across clips
    }
    const tHips = roles.get('hips');
    if (srcHips && tHips){
      const chain = [srcHips];
      let cur = srcHips, g = 0;
      while (cur && srest.get(cur) && srest.get(cur).pn && g++ < 24){
        cur = srest.get(cur).pn;
        if (chain.includes(cur)) break; // phantom parent cycle
        chain.push(cur);
      }
      const sqH = srest.get(srcHips), tqH = trest.get(xNorm(tHips));
      if (sqH && tqH && sqH.pq && tqH.pq){
        const restPose = composePose(chain, srest, null, null, 0);
        const posTracks = new Map();
        let grid = null;
        for (const tr of srcClip.tracks){
          const m = tr.name.match(/^(.*)\.position$/);
          if (!m) continue;
          const nn = xNorm(m[1]);
          if (chain.includes(nn)){
            posTracks.set(nn, tr);
            if (!grid || tr.times.length > grid.length) grid = tr.times;
          }
        }
        if (grid) hips = {src: srcHips, tName: tHips, chain, restP: restPose.p,
          ws: sqH.ws || 1,
          ratio, qInv: tqH.pq.clone().invert(), restLP: tqH.p, grid, posTracks};
      }
    }
  }
  for (const tr of srcClip.tracks){
    const m = tr.name.match(/^(.*)\.(position|quaternion|scale)$/);
    if (!m) continue;
    const nn = xNorm(m[1]);
    // 1) same-rig family: exact (or synonym) name match — copy all channels
    const key = dst.has(nn) ? nn : (xSyn.has(nn) && dst.has(xSyn.get(nn)) ? xSyn.get(nn) : null);
    if (key){
      // same rig: every channel stays raw — disable the composed hips track
      if (hips && m[2] === 'position' && hips.chain.includes(nn)) hips = null;
      const t2 = tr.clone(); t2.name = dst.get(key) + '.' + m[2];
      kept.push(t2); bound++;
      continue;
    }
    // hips chain positions are consumed by the composed world-motion track below
    if (hips && m[2] === 'position' && hips.chain.includes(nn)) continue;
    // 2) foreign rig: map via canonical roles
    const role = boneRole(m[1]);
    if (!role || !roles.has(role)) continue;
    const tName = roles.get(role);
    if (m[2] === 'quaternion'){
      // two source bones may share one role (e.g. ForeTwist + ForeTwist1) — the
      // target property can only be driven by one track; keep the first
      if (qmaps.some(q => q.tName === tName)) continue;
      qmaps.push({tr, nn, tName});
    }
    else if (m[2] === 'position' && role === 'hips' && !hips){
      // no rest data available: fall back to plain scaling of the raw values
      const t2 = tr.clone(); t2.name = tName + '.position';
      if (ratio !== 1){
        const v = t2.values; for (let i = 0; i < v.length; i += 3){ v[i] *= ratio; v[i+1] *= ratio; v[i+2] *= ratio; }
      }
      kept.push(t2); bound++;
    } // translations/scales of limb bones differ per rig — skipped
  }
  // parents before children: correction of a child rides its target ancestors'
  // corrected world deltas, so process in target-chain-depth order
  const tDepth = tn => { let d = 0, cur = xNorm(tn), g = 0;
    while (cur && trest && trest.get(cur) && trest.get(cur).pn && g++ < 24){ cur = trest.get(cur).pn; d++; }
    return d; };
  qmaps.sort((a, b) => tDepth(a.tName) - tDepth(b.tName));
  // SMU rigs: transfer each bone's rotation delta in WORLD axes (A·R⁻¹). The older
  // chain math below carries it in bone-local axes (R⁻¹·A), which bends joints the
  // wrong way wherever the two rigs orient their bone axes differently (SMU arms).
  const smu = !!(srest && trest) && /^clown/i.test(roles.get('hips') || '');
  const chainOf = (rest, nn) => { const c = []; let cur = nn;
    while (cur && rest.get(cur) && !c.includes(cur) && c.length < 24){ c.push(cur); cur = rest.get(cur).pn; }
    return c; };
  const worldQ = (rest, nn, qOf, t) => { const c = chainOf(rest, nn), L = new THREE.Quaternion(), R = new THREE.Quaternion();
    for (let i = c.length - 1; i >= 0; i--){ const ra = rest.get(c[i]), tr = qOf && qOf(c[i]);
      R.multiply(ra.q); L.multiply(tr ? evalQ(tr, t) : ra.q); }
    return rest.get(nn).wq.clone().multiply(R.invert()).multiply(L); };
  const byRole = rest => { const m = new Map(); for (const k of rest.keys()){ const r = boneRole(k); if (r && !m.has(r)) m.set(r, k); } return m; };
  const sRole = smu ? byRole(srest) : null, tRole = smu ? byRole(trest) : null;
  // ---- v31: static frame conjugation + conjugated source rest copy ----
  // Q maps the source rest frame onto the target's; srestQ re-expresses the
  // source rest world quats/positions in the target's frame (locals unchanged).
  let Q = new THREE.Quaternion(), Q_INV = new THREE.Quaternion(), srestQ = srest, sFwdQ = null, tFwd = null;
  if (smu){
    Q = frameAlignQ(srest, sRole, trest, tRole);
    Q_INV = Q.clone().invert();
    srestQ = new Map();
    for (const [k, ra] of srest)
      srestQ.set(k, Object.assign({}, ra, {
        wq: ra.wq.clone().premultiply(Q).multiply(Q_INV),
        wp: ra.wp.clone().applyQuaternion(Q),
      }));
    const sFwd = fwdOf(srest, sRole);
    if (sFwd) sFwdQ = sFwd.applyQuaternion(Q); // ≈ the target's own forward, by construction
    tFwd = fwdOf(trest, tRole);
  }
  // rest-pose alignment (v31 full-frame): primary = swing the target bone's rest
  // SEGMENT direction onto the conjugated source's; secondary = roll around that
  // segment so the whole FRAME corresponds (3 DOF pinned -> the target mesh
  // follows the source mesh with zero static twist).
  const NEXT = {clav:'uparm', uparm:'forearm', forearm:'hand', thigh:'calf', calf:'foot', foot:'toe'};
  // torso chain: each torso bone swings its own rest SEGMENT direction onto the
  // source's: hips = Pelvis→Spine1 axis, spine = Spine1→Spine2, spine1 = Spine2→Spine3,
  // chest = Spine3→Neck, neck = Neck→Head; head rides the same segment + a
  // shoulder-line roll (it has no child joint of its own).
  const CHAINS = {hips:['hips','spine'], spine:['spine','spine1'], spine1:['spine1','chest'],
                  chest:['chest','neck'], neck:['neck','head'], head:['neck','head']};
  // roll reference per role family (per rig, anatomically corresponding):
  //   arm chain  → knuckle line (index→ring base; the Fuser rig animates
  //                thumb/index/ring only, so ring is the most distal shared
  //                knuckle; fallbacks index→pinky, thumb→ring)
  //   legs       → anatomical forward (pins the knee-bend plane; the leg is
  //                straight at bind so no skeletal grandchild carries it)
  //   foot       → leg axis (calf→foot), i.e. the ankle's up direction
  //   torso/head → shoulder line (pins torso twist / head roll vs shoulders)
  const shoulderOf = (rest, m) => segDirOf(rest, m, 'l_clav', 'r_clav');
  // knuckle/palm-normal reference: index→ring knuckle line first (the Fuser rig
  // animates thumb/index/ring only, so ring is the most distal shared knuckle);
  // fallbacks cover models that lack ring/pinky/index chains entirely (Spider-Gwen,
  // Spider-Ham, Homecoming bind 31/41) — thumb-based pairs keep a palm-normal
  // proxy that is non-parallel to the arm axis, so the roll stays pinned. The
  // pair is resolved JOINTLY on both rigs so the roll correspondence holds.
  const knucklePair = (side) => {
    for (const [a, b] of [
      ['f_' + side + '1', 'f_' + side + '3'], ['f_' + side + '1', 'f_' + side + '4'],
      ['f_' + side + '0', 'f_' + side + '3'], ['f_' + side + '0', 'f_' + side + '1'],
      ['f_' + side + '0', 'f_' + side + '4'],
    ]){
      const td = segDirOf(trest, tRole, a, b), sd = segDirOf(srestQ, sRole, a, b);
      if (td && sd) return [td, sd];
    }
    return [null, null];
  };
  const knuckleLR = {l: knucklePair('l'), r: knucklePair('r')};
  // compose the full-frame correction from a primary segment swing + a roll ref
  const withRoll = (C1, sSeg, tRef, sRef) => {
    if (!tRef || !sRef) return C1;
    const r1 = tRef.clone().applyQuaternion(C1).projectOnPlane(sSeg);
    const r2 = sRef.clone().projectOnPlane(sSeg);
    if (r1.lengthSq() < 1e-8 || r2.lengthSq() < 1e-8) return C1;
    if (r1.normalize().dot(r2.normalize()) < -0.999) return C1; // antipodal — ambiguous
    return new THREE.Quaternion().setFromUnitVectors(r1, r2).multiply(C1);
  };
  const align = role => {
    if (!role || !smu) return new THREE.Quaternion();
    // finger chains: per-segment rest-direction swing. SMU fingers rest curled/fanned
    // differently from the source; align each segment onto the source's rest
    // direction. Roles: base f_l{d}, mid f_l{d}1, tip f_l{d}2 (thumb = d0 family).
    // Roll: base pins via (mid→tip), mid/tip via (base→mid) when those joints exist.
    if (role.startsWith('f_')){
      const side = role[2], dig = role.slice(3);
      const fam = dig.length === 2 ? dig[0] : dig; // mid/tip 'xy' -> family x; base 'x' -> x
      const B = 'f_' + side + fam, M = B + '1', X = B + '2';
      if (!sRole.has(B) || !tRole.has(B) || !sRole.has(M) || !tRole.has(M))
        return new THREE.Quaternion();
      const haveTip = sRole.has(X) && tRole.has(X);
      // this segment's rest direction: base -> (base,mid); mid/tip -> (mid,tip) when tips exist
      const tDir = (role === B || !haveTip) ? segDirOf(trest, tRole, B, M) : segDirOf(trest, tRole, M, X);
      const sDir = (role === B || !haveTip) ? segDirOf(srestQ, sRole, B, M) : segDirOf(srestQ, sRole, M, X);
      if (!tDir || !sDir) return new THREE.Quaternion();
      const C1 = new THREE.Quaternion().setFromUnitVectors(tDir, sDir);
      const rA = (role === B) ? M : B, rB = (role === B) ? X : M;
      const tRef = (haveTip || role !== B) ? segDirOf(trest, tRole, rA, rB) : null;
      const sRef = (haveTip || role !== B) ? segDirOf(srestQ, sRole, rA, rB) : null;
      return withRoll(C1, sDir, tRef, sRef);
    }
    // torso chain (center bones): swing this bone's rest segment (joint a → joint b)
    // onto the source's, roll pinned by the shoulder line
    if (CHAINS[role]){
      const [a, b] = CHAINS[role];
      const tSeg = segDirOf(trest, tRole, a, b), sSeg = segDirOf(srestQ, sRole, a, b);
      if (!tSeg || !sSeg) return new THREE.Quaternion();
      const C1 = new THREE.Quaternion().setFromUnitVectors(tSeg, sSeg);
      return withRoll(C1, sSeg, shoulderOf(trest, tRole), shoulderOf(srestQ, sRole));
    }
    // side-prefixed limbs
    const side = role[0], part = role.slice(2);
    const pPart = part === 'ftwist' ? 'forearm' : part === 'utwist' ? 'uparm' : part;
    let tSeg = null, sSeg = null;
    if (pPart === 'hand'){
      // palm axis primary: hand → most distal shared knuckle (ring first — the
      // Fuser rig animates it; then index; then thumb; then the old forearm proxy)
      for (const kn of ['f_' + side + '3', 'f_' + side + '1', 'f_' + side + '0']){
        const td = segDirOf(trest, tRole, side + '_hand', kn), sd = segDirOf(srestQ, sRole, side + '_hand', kn);
        if (td && sd){ tSeg = td; sSeg = sd; break; }
      }
      if (!tSeg){
        tSeg = segDirOf(trest, tRole, side + '_forearm', side + '_hand');
        sSeg = segDirOf(srestQ, sRole, side + '_forearm', side + '_hand');
      }
    } else {
      const a = side + '_' + pPart, b = side + '_' + NEXT[pPart];
      if (!NEXT[pPart]) return new THREE.Quaternion();
      tSeg = segDirOf(trest, tRole, a, b);
      sSeg = segDirOf(srestQ, sRole, a, b);
    }
    if (!tSeg || !sSeg) return new THREE.Quaternion();
    const C1 = new THREE.Quaternion().setFromUnitVectors(tSeg, sSeg);
    let tRef = null, sRef = null;
    if (pPart === 'clav' || pPart === 'uparm' || pPart === 'forearm' || pPart === 'hand'){
      [tRef, sRef] = knuckleLR[side];
    } else if (pPart === 'thigh' || pPart === 'calf'){
      tRef = tFwd || null; sRef = sFwdQ;
    } else if (pPart === 'foot'){
      tRef = segDirOf(trest, tRole, side + '_calf', side + '_foot');
      sRef = segDirOf(srestQ, sRole, side + '_calf', side + '_foot');
    }
    return withRoll(C1, sSeg, tRef, sRef);
  };
  for (const qm of qmaps){
    const t2 = qm.tr.clone(); t2.name = qm.tName + '.quaternion';
    if (smu && srest.get(qm.nn) && trest.get(xNorm(qm.tName))){
      const tn = xNorm(qm.tName), tra = trest.get(tn), C = align(boneRole(qm.tName));
      const sInv = srest.get(qm.nn).wq.clone().invert(), v = t2.values;
      for (let k = 0; k < t2.times.length; k++){
        const t = t2.times[k];
        // source bone's world delta from rest, conjugated by Q into the target's
        // frame, then re-posed on the target bone through the full-frame C
        const goal = worldQ(srest, qm.nn, n => qTracks.get(n), t).multiply(sInv);
        goal.premultiply(Q).multiply(Q_INV);
        goal.multiply(C).multiply(tra.wq);
        const parent = trest.get(tra.pn) ? worldQ(trest, tra.pn, n => corrected.get(n), t) : tra.pq.clone();
        parent.invert().multiply(goal).toArray(v, k * 4);
      }
    } else {
      // exact transfer: L*(t) = Ed_parent(t)⁻¹ × off × D_parent(t) × L(t)
      // D  = source parent chain's world delta from rest at t
      // Ed = target parent chain's actual world delta from rest at t
      // off = rest-pose rotation offset between the two rigs (local space)
      const sq = srest && srest.get(qm.nn), tq = trest && trest.get(xNorm(qm.tName));
      const off = (sq && tq) ? tq.q.clone().multiply(sq.q.clone().invert()) : null;
      if (off && qm.tr.ValueTypeName === 'quaternion'){
        const v = t2.values, times = t2.times;
        for (let k = 0; k < times.length; k++){
          const i = k * 4;
          _q.copy(evalQ(qm.tr, times[k]));
          _q.premultiply(chainDelta(qm.nn, srest, nn => qTracks.get(nn), times[k]));
          _q.premultiply(off);
          _q.premultiply(chainDelta(qm.tName, trest, nn => corrected.get(nn), times[k]).invert());
          _q.toArray(v, i);
        }
      } else if (off){
        const v = t2.values;
        for (let i = 0; i < v.length; i += 4){
          _q.set(v[i], v[i+1], v[i+2], v[i+3]).premultiply(off);
          v[i] = _q.x; v[i+1] = _q.y; v[i+2] = _q.z; v[i+3] = _q.w;
        }
      }
    }
    corrected.set(xNorm(qm.tName), t2);
    kept.push(t2); bound++;
  }
  // synthesized hips world-motion track (see setup above): source chain pose
  // delta from rest, conjugated by Q into the target's frame (the Fuser bind is
  // yawed ~146 deg vs the SMU's — without this the body travels along the
  // source's facing, not the model's), scaled into the target's units and
  // converted into the target hips' local frame. (The old intermediate Ru term
  // was measured identity on the Fuser rig — dropped.)
  if (hips){
    const vals = new Float32Array(hips.grid.length * 3);
    for (let k = 0; k < hips.grid.length; k++){
      const t = hips.grid[k];
      const pose = composePose(hips.chain, srest, qTracks, hips.posTracks, t);
      _v.copy(pose.p).sub(hips.restP);
      if (smu) _v.applyQuaternion(Q);
      _v.multiplyScalar(hips.ws * hips.ratio)
        .applyQuaternion(hips.qInv).add(hips.restLP);
      vals[k*3] = _v.x; vals[k*3+1] = _v.y; vals[k*3+2] = _v.z;
    }
    kept.push(new THREE.VectorKeyframeTrack(hips.tName + '.position', hips.grid, vals));
    bound++;
  }
  return {clip: new THREE.AnimationClip(`${srcClip.name} ⟶ ${tgt.label}`, srcClip.duration, kept), bound, total: srcClip.tracks.length};
}

function dstNameIndex(root){
  const map = new Map();
  root && root.traverse(n => { if (n.name) map.set(xNorm(n.name), n.name); });
  return map;
}
function roleIndex(root){
  const map = new Map();
  root && root.traverse(n => { if (n.name){ const r = boneRole(n.name); if (r && !map.has(r)) map.set(r, n.name); } });
  return map;
}
