import json, os, io, sys
from pathlib import Path
from playwright.sync_api import sync_playwright
from PIL import Image

HERE = Path(__file__).parent
OUT = HERE / "out"
OUT.mkdir(exist_ok=True)
ICONS = json.loads((HERE / "icons.json").read_text())
SCALE = 2

CSS = """
@font-face{font-family:'Bricolage';src:url('bricolage.woff2') format('woff2');font-weight:200 800;}
@font-face{font-family:'Hanken';src:url('hanken.woff2') format('woff2');font-weight:100 900;}
@font-face{font-family:'JBMono';src:url('jbmono.woff2') format('woff2');font-weight:100 800;}
:root{
  --cobalt:#2230E6; --cobalt-d:#1A25B8; --navy:#0A0F36; --navy-2:#121955; --navy-3:#1B2470;
  --paper:#F4F6FF; --mint:#A6F4C8; --amber:#FFC247; --ink:#0A0F36; --mute:#8D96D8;
}
*{box-sizing:border-box;margin:0;padding:0}
html,body{background:transparent}
body{font-family:'Hanken',sans-serif;-webkit-font-smoothing:antialiased;text-rendering:geometricPrecision}
.card{position:relative;overflow:hidden;border-radius:26px}
.disp{font-family:'Bricolage',sans-serif;font-weight:800;letter-spacing:-0.035em;line-height:.95}
.mono{font-family:'JBMono',monospace}
/* code */
.code{font-family:'JBMono',monospace;font-size:14.5px;line-height:28px;color:var(--navy)}
.code .ln{display:flex;align-items:center;height:28px;padding:0 18px 0 0;border-radius:8px;white-space:pre}
.code .n{width:34px;text-align:right;padding-right:14px;color:#9AA2D6;font-size:12.5px;flex:none}
.code .k{color:var(--cobalt);font-weight:600}
.code .f{font-weight:700}
.code .num{color:#B35C00;font-weight:600}
.code .on{background:var(--mint)}
.wbar{height:40px;background:#E5E9FF;display:flex;align-items:center;padding:0 16px;position:relative}
.wbar .fn{position:absolute;left:0;right:0;text-align:center;font-family:'JBMono',monospace;font-size:12px;color:#5C66B8;font-weight:500;width:auto;flex:none}
.dots i{display:inline-block;width:11px;height:11px;border-radius:50%;margin-right:7px;background:#CBD0F5}
"""


def page(body, extra_css="", w=1000, h=400):
    return f"""<!doctype html><html><head><meta charset="utf-8"><style>{CSS}{extra_css}</style></head>
<body><div id="stage" style="width:{w}px;height:{h}px">{body}</div></body></html>"""


_pw = None
_browser = None


def browser():
    global _pw, _browser
    if _browser is None:
        _pw = sync_playwright().start()
        _browser = _pw.chromium.launch()
    return _browser


def shot(html, selector="#stage", w=1000, h=400):
    f = HERE / "_tmp.html"
    f.write_text(html, encoding="utf-8")
    pg = browser().new_page(viewport={"width": w + 40, "height": h + 40}, device_scale_factor=SCALE)
    pg.goto(f.as_uri())
    pg.evaluate("document.fonts.ready")
    pg.wait_for_timeout(250)
    data = pg.locator(selector).screenshot(omit_background=True)
    pg.close()
    return Image.open(io.BytesIO(data)).convert("RGBA")


def shot_steps(html_fn, steps, selector="#stage", w=1000, h=400):
    """render one page, call window.setStep(i) for each step"""
    f = HERE / "_tmp.html"
    f.write_text(html_fn, encoding="utf-8")
    pg = browser().new_page(viewport={"width": w + 40, "height": h + 40}, device_scale_factor=SCALE)
    pg.goto(f.as_uri())
    pg.evaluate("document.fonts.ready")
    pg.wait_for_timeout(250)
    frames = []
    for s in steps:
        pg.evaluate(f"window.setStep({s})")
        pg.wait_for_timeout(60)
        data = pg.locator(selector).screenshot(omit_background=True)
        frames.append(Image.open(io.BytesIO(data)).convert("RGBA"))
    pg.close()
    return frames


def save_png(im, name):
    im.save(OUT / name, optimize=True)


def save_apng(frames, durations, name):
    frames[0].save(OUT / name, format="PNG", save_all=True, append_images=frames[1:],
                   duration=durations, loop=0, optimize=False, disposal=1, blend=0)


# ---------------------------------------------------------------- i18n
T = {
    "it": {
        "file": "ricorsione.cc",
        "result": "risultato: 13",
        "tag_trace": "Segui le chiamate verso il basso, poi capisci come torna il risultato.",
        "stack": "stack delle chiamate",
        "guide_t": "Apri la guida di studio",
        "guide_s": "19 moduli · esempi svolti · esercizi autonomi",
        "guide_cta": "Leggi online",
        "p1": "Capisci", "p1d": "Leggi il problema. Individua input, risultato atteso e vincoli.",
        "p2": "Costruisci", "p2d": "Scrivi una piccola soluzione. Segui i valori, disegna i puntatori.",
        "p3": "Verifica", "p3d": "Compila, prova i casi limite, riprova con una variante.",
        "st": ["Fondamenti", "Funzioni e memoria", "Sequenze e algoritmi", "Dati strutturati", "Tipi di dato astratti", "Mettere insieme"],
        "mod": "moduli",
        "foot": "Impara con metodo.\nCostruisci con curiosità.",
        "foot_s": "Alessandro Nur Dewa Berti · Trento, Italia",
        "tagline": "Capisci la logica.",
        "tagline2": "Costruiscila, provala, fanne tua.",
    },
    "en": {
        "file": "recursion.cc",
        "result": "result: 13",
        "tag_trace": "Follow the calls down, then see how the result comes back.",
        "stack": "call stack",
        "guide_t": "Open the study guide",
        "guide_s": "19 modules · worked examples · independent practice",
        "guide_cta": "Read online",
        "p1": "Understand", "p1d": "Read the problem. Spot the inputs, the expected result, the rules.",
        "p2": "Build", "p2d": "Write a small solution. Trace the values, draw the pointers.",
        "p3": "Verify", "p3d": "Compile, test the boundaries, try a fresh variation.",
        "st": ["Foundations", "Functions & memory", "Sequences & algorithms", "Structured data", "Abstract data types", "Put it together"],
        "mod": "modules",
        "foot": "Learn deliberately.\nBuild with curiosity.",
        "foot_s": "Alessandro Nur Dewa Berti · Trento, Italy",
        "tagline": "Understand the logic.",
        "tagline2": "Build it, test it, make it yours.",
    },
}

GRID = "background-image:radial-gradient(rgba(255,255,255,.10) 1.2px,transparent 1.3px);background-size:22px 22px;background-position:11px 11px;"

# ---------------------------------------------------------------- hero
HERO_CSS = """
.hero{background:var(--cobalt);width:1000px;height:440px;}
.hero .grid{position:absolute;inset:0;%s}
.hero .l{position:absolute;left:56px;top:0;bottom:0;width:470px}
.title{position:absolute;left:0;top:92px;color:#fff;font-size:60px}
.title b{display:block;color:var(--mint);font-weight:800}
.tag{position:absolute;left:0;top:238px;color:#fff;font-size:21px;font-weight:600;line-height:1.35}
.tag span{display:block;color:#B9C0FF;font-weight:500}
.chips{position:absolute;left:0;top:330px;display:flex;gap:8px}
.chip{font-family:'JBMono',monospace;font-weight:700;font-size:12.5px;letter-spacing:.04em;color:var(--navy);background:var(--mint);padding:7px 12px;border-radius:999px}
.chip.o{background:transparent;color:#fff;box-shadow:inset 0 0 0 1.5px rgba(255,255,255,.45)}
.who{position:absolute;left:0;top:402px;color:#C9CEFF;font-size:13.5px;font-weight:600;letter-spacing:.02em}
.win{position:absolute;left:584px;top:42px;width:376px;border-radius:18px;overflow:hidden;box-shadow:0 30px 60px -20px rgba(4,8,60,.6),0 0 0 1px rgba(255,255,255,.12)}
.wcode{background:var(--paper);padding:14px 8px 14px 2px}
.win .code{font-size:14px}
.term{background:var(--navy);padding:16px 20px 18px;font-family:'JBMono',monospace;font-size:13px;line-height:24px;color:#C5CBFF;height:178px}
.term div{white-space:pre;height:24px}
.term .c{color:var(--mint)}
.term .a{color:var(--amber)}
.term .res{color:var(--mint);font-weight:700}
.term .hid{visibility:hidden}
""" % GRID


def hero_html(lang):
    t = T[lang]
    code = """
<div class="code">
<div class="ln" id="c1"><span class="n">1</span><span><span class="k">int</span> <span class="f">sumDigits</span>(<span class="k">int</span> n) {</span></div>
<div class="ln" id="c2"><span class="n">2</span><span>    <span class="k">if</span> (n &lt; <span class="num">10</span>) <span class="k">return</span> n;</span></div>
<div class="ln" id="c3"><span class="n">3</span><span>    <span class="k">return</span> n % <span class="num">10</span> + <span class="f">sumDigits</span>(n / <span class="num">10</span>);</span></div>
<div class="ln"><span class="n">4</span><span>}</span></div>
</div>"""
    term = f"""
<div id="t0"><span class="c">&gt;</span> sumDigits(472)</div>
<div id="t1">  <span class="c">&gt;</span> sumDigits(47)</div>
<div id="t2">    <span class="c">&gt;</span> sumDigits(4)   <span class="a">= 4</span></div>
<div id="t3">  <span class="c">&lt;</span> 7 + 4    <span class="a">= 11</span></div>
<div id="t4"><span class="c">&lt;</span> 2 + 11   <span class="a">= 13</span></div>
<div id="t5" class="res">{t['result']}</div>"""
    body = f"""
<div class="card hero"><div class="grid"></div>
 <div class="l">
  <div class="title disp">Programmazione<b>1 / Lab</b></div>
  <div class="tag">{t['tagline']}<span>{t['tagline2']}</span></div>
  <div class="chips"><span class="chip">C++</span><span class="chip o">UNITRENTO</span><span class="chip o">2026 / 27</span></div>
  <div class="who">ALESSANDRO NUR DEWA BERTI</div>
 </div>
 <div class="win">
  <div class="wbar"><span class="dots"><i></i><i></i><i></i></span><span class="fn">{t['file']}</span></div>
  <div class="wcode">{code}</div>
  <div class="term">{term}</div>
 </div>
</div>
<script>
// step: [highlighted code line (0 = none), visible terminal lines]
const S=[[1,0],[3,1],[3,2],[2,3],[3,4],[3,5],[0,6]];
window.setStep=function(i){{
  const [hl,n]=S[i];
  for(let k=1;k<=3;k++)document.getElementById('c'+k).classList.toggle('on',k===hl);
  for(let k=0;k<6;k++)document.getElementById('t'+k).classList.toggle('hid',k>=n);
}};
window.setStep(6);
</script>"""
    return page(body, HERO_CSS, 1000, 440)


# ---------------------------------------------------------------- recursion diagram
REC_CSS = """
.rec{background:var(--navy);width:1000px;height:470px}
.rec .glow{position:absolute;right:-120px;top:-160px;width:560px;height:560px;border-radius:50%;background:radial-gradient(closest-side,rgba(34,48,230,.55),transparent)}
.pane{position:absolute;left:40px;top:66px;width:392px;border-radius:16px;overflow:hidden;background:var(--paper);box-shadow:0 0 0 1px rgba(255,255,255,.08)}
.pane .wbar{height:36px}
.pane .wcode{padding:12px 8px 12px 4px}
.cap{position:absolute;left:40px;top:300px;width:392px;color:#fff;font-size:22px;font-weight:700;line-height:1.3;letter-spacing:-.01em}
.cap span{color:var(--mint)}
.lab{position:absolute;left:500px;top:40px;font-family:'JBMono',monospace;font-size:12px;letter-spacing:.12em;text-transform:uppercase;color:var(--mute)}
.tile{position:absolute;left:500px;width:460px;height:68px;border-radius:14px;background:var(--navy-2);box-shadow:inset 0 0 0 1.5px var(--navy-3);display:flex;align-items:center;padding:0 20px;opacity:0}
.tile.vis{opacity:1}
.tile .fn{width:190px;position:static;text-align:left;color:#fff;font-family:'JBMono',monospace;font-weight:700;font-size:18px;color:#fff;width:190px}
.tile .ex{font-family:'JBMono',monospace;font-size:15px;color:var(--mute);flex:1}
.tile .v{font-family:'Bricolage',sans-serif;font-weight:800;font-size:30px;letter-spacing:-.02em;color:var(--mute);min-width:70px;text-align:right}
.tile.act{background:var(--cobalt);box-shadow:inset 0 0 0 2px rgba(255,255,255,.55)}
.tile.act .ex{color:#DDE0FF}
.tile.done .v{color:var(--mint)}
.tile.act .v{color:#fff}
.tile.act.done .v{color:var(--mint)}
.res{position:absolute;left:500px;top:384px;width:460px;height:48px;display:flex;align-items:center;justify-content:space-between;color:var(--mute);font-family:'JBMono',monospace;font-size:13px;opacity:0}
.res.vis{opacity:1}
.res b{font-family:'Bricolage',sans-serif;font-weight:800;font-size:34px;color:var(--navy);background:var(--mint);padding:3px 18px;border-radius:12px;letter-spacing:-.02em}
"""


def rec_html(lang):
    t = T[lang]
    code = """
<div class="code">
<div class="ln" id="c1"><span class="n">1</span><span><span class="k">int</span> <span class="f">sumDigits</span>(<span class="k">int</span> n) {</span></div>
<div class="ln" id="c2"><span class="n">2</span><span>    <span class="k">if</span> (n &lt; <span class="num">10</span>) <span class="k">return</span> n;</span></div>
<div class="ln" id="c3"><span class="n">3</span><span>    <span class="k">return</span> n % <span class="num">10</span> + <span class="f">sumDigits</span>(n / <span class="num">10</span>);</span></div>
<div class="ln"><span class="n">4</span><span>}</span></div>
</div>"""
    # tiles stack upward: newest on top. slots from bottom: y bottom row at 316
    tiles = ""
    ys = [292, 208, 124]
    names = ["sumDigits(472)", "sumDigits(47)", "sumDigits(4)"]
    for i in range(3):
        tiles += f'<div class="tile" id="k{i}" style="top:{ys[i]}px"><span class="fn">{names[i]}</span><span class="ex" id="e{i}"></span><span class="v" id="v{i}">…</span></div>'
    body = f"""
<div class="card rec"><div class="glow"></div>
 <div class="pane"><div class="wbar"><span class="dots"><i></i><i></i><i></i></span><span class="fn">{t['file']}</span></div><div class="wcode">{code}</div></div>
 <div class="cap">{t['tag_trace']}</div>
 <div class="lab">{t['stack']}</div>
 {tiles}
 <div class="res" id="res"><span>sumDigits(472)</span><b>13</b></div>
</div>
<script>
// step: visible tiles, values, expressions, active tile, code line, result
const S=[
 {{n:1,v:[null,null,null],e:['','',''],a:0,c:3,r:0}},
 {{n:2,v:[null,null,null],e:['','',''],a:1,c:3,r:0}},
 {{n:3,v:[null,null,null],e:['','',''],a:2,c:2,r:0}},
 {{n:3,v:[null,null,4],e:['','','n < 10'],a:2,c:2,r:0}},
 {{n:3,v:[null,11,4],e:['','7 + 4','n < 10'],a:1,c:3,r:0}},
 {{n:3,v:[13,11,4],e:['2 + 11','7 + 4','n < 10'],a:0,c:3,r:0}},
 {{n:3,v:[13,11,4],e:['2 + 11','7 + 4','n < 10'],a:-1,c:0,r:1}}
];
window.setStep=function(i){{
  const s=S[i];
  for(let k=1;k<=3;k++)document.getElementById('c'+k).classList.toggle('on',k===s.c);
  for(let k=0;k<3;k++){{
    const t=document.getElementById('k'+k);
    t.classList.toggle('vis',k<s.n);
    t.classList.toggle('act',k===s.a);
    t.classList.toggle('done',s.v[k]!==null);
    document.getElementById('v'+k).textContent=s.v[k]===null?'…':'= '+s.v[k];
    document.getElementById('e'+k).textContent=s.e[k];
  }}
  document.getElementById('res').classList.toggle('vis',!!s.r);
}};
window.setStep(6);
</script>"""
    return page(body, REC_CSS, 1000, 470)


# ---------------------------------------------------------------- open-guide card
def guide_html(lang):
    t = T[lang]
    sq = ""
    cols = 5
    for i in range(19):
        r, c = divmod(i, cols)
        hi = i in (0, 4, 7, 12, 16, 18)
        sq += f'<i style="left:{c*30}px;top:{r*30}px;background:{"var(--mint)" if hi else "var(--navy-3)"}"></i>'
    css = """
.g{background:var(--navy);width:1000px;height:210px}
.g .glow{position:absolute;left:-80px;bottom:-200px;width:520px;height:420px;border-radius:50%;background:radial-gradient(closest-side,rgba(34,48,230,.65),transparent)}
.sq{position:absolute;left:52px;top:46px;width:140px;height:120px}
.sq i{position:absolute;width:24px;height:24px;border-radius:6px;display:block}
.gt{position:absolute;left:236px;top:44px;color:#fff;font-size:44px}
.gs{position:absolute;left:236px;top:108px;color:#B9C0FF;font-size:18px;font-weight:500}
.cta{position:absolute;left:236px;top:146px;display:flex;align-items:center;gap:10px;background:var(--mint);color:var(--navy);font-weight:800;font-size:16px;padding:10px 18px 10px 20px;border-radius:999px}
.cta svg{width:18px;height:18px}
"""
    body = f"""
<div class="card g"><div class="glow"></div>
 <div class="sq">{sq}</div>
 <div class="gt disp">{t['guide_t']}</div>
 <div class="gs">{t['guide_s']}</div>
 <div class="cta">{t['guide_cta']}<svg viewBox="0 0 24 24" fill="none" stroke="#0A0F36" stroke-width="2.6" stroke-linecap="round" stroke-linejoin="round"><path d="M5 12h14M13 6l6 6-6 6"/></svg></div>
</div>"""
    return page(body, css, 1000, 210)


# ---------------------------------------------------------------- learning path (3 panels)
ICON_UNDERSTAND = '<svg viewBox="0 0 64 64" fill="none" stroke="currentColor" stroke-width="3" stroke-linecap="round" stroke-linejoin="round"><rect x="5" y="20" width="16" height="24" rx="4"/><rect x="43" y="20" width="16" height="24" rx="4"/><path d="M25 32h14M34 26l6 6-6 6"/></svg>'
ICON_BUILD = '<svg viewBox="0 0 64 64" fill="none" stroke="currentColor" stroke-width="3" stroke-linecap="round" stroke-linejoin="round"><rect x="6" y="38" width="14" height="14" rx="3"/><rect x="25" y="38" width="14" height="14" rx="3"/><rect x="44" y="38" width="14" height="14" rx="3"/><path d="M32 8v18M26 20l6 6 6-6"/></svg>'
ICON_VERIFY = '<svg viewBox="0 0 64 64" fill="none" stroke="currentColor" stroke-width="3" stroke-linecap="round" stroke-linejoin="round"><rect x="8" y="8" width="48" height="48" rx="10" stroke-dasharray="4 7"/><path d="M20 33l8 8 16-18"/></svg>'


def path_html(lang):
    t = T[lang]
    css = """
.p{width:1000px;height:226px;display:grid;grid-template-columns:repeat(3,1fr);gap:14px;border-radius:0}
.pc{background:var(--paper);border-radius:22px;padding:26px 26px 0;position:relative;overflow:hidden;color:var(--navy)}
.pc.b{background:var(--cobalt);color:#fff}
.pc.c{background:var(--mint)}
.pc svg{width:54px;height:54px;display:block}
.pc h3{font-family:'Bricolage',sans-serif;font-weight:800;font-size:34px;letter-spacing:-.03em;margin-top:18px;line-height:1}
.pc p{font-size:15.5px;line-height:1.42;margin-top:10px;font-weight:500;opacity:.82;max-width:240px}
.pc .num{position:absolute;right:20px;top:14px;font-family:'Bricolage',sans-serif;font-weight:800;font-size:64px;letter-spacing:-.04em;opacity:.12}
"""
    body = f"""
<div class="p">
 <div class="pc"><div class="num">1</div>{ICON_UNDERSTAND}<h3>{t['p1']}</h3><p>{t['p1d']}</p></div>
 <div class="pc b"><div class="num">2</div>{ICON_BUILD}<h3>{t['p2']}</h3><p>{t['p2d']}</p></div>
 <div class="pc c"><div class="num">3</div>{ICON_VERIFY}<h3>{t['p3']}</h3><p>{t['p3d']}</p></div>
</div>"""
    return page(body, css, 1000, 226)


# ---------------------------------------------------------------- stage map
def stage_html(lang):
    t = T[lang]
    counts = [4, 3, 5, 4, 2, 1]
    rngs = ["01–04", "05–07", "08–12", "13–16", "17–18", "19"]
    css = """
.s{background:var(--navy);width:1000px;height:276px}
.s .line{position:absolute;left:52px;right:52px;top:86px;height:3px;background:var(--navy-3)}
.col{position:absolute;top:54px;width:150px}
.col .dot{width:22px;height:22px;border-radius:50%;background:var(--mint);box-shadow:0 0 0 6px var(--navy)}
.col .sqs{display:flex;gap:4px;margin-top:34px;height:14px}
.col .sqs i{display:block;width:14px;height:14px;border-radius:4px;background:var(--cobalt)}
.col .r{font-family:'Bricolage',sans-serif;font-weight:800;font-size:34px;letter-spacing:-.035em;color:#fff;margin-top:22px;line-height:1}
.col .m{font-family:'JBMono',monospace;font-size:11.5px;letter-spacing:.08em;text-transform:uppercase;color:var(--mute);margin-top:6px}
.col .nm{width:134px;font-size:16.5px;font-weight:700;color:var(--mint);margin-top:14px;line-height:1.25}
"""
    cols = ""
    for i in range(6):
        x = 52 + i * 149
        sq = "".join("<i></i>" for _ in range(counts[i]))
        cols += f'<div class="col" style="left:{x}px"><div class="dot"></div><div class="sqs">{sq}</div><div class="r">{rngs[i]}</div><div class="m">{t["mod"]}</div><div class="nm">{t["st"][i]}</div></div>'
    body = f'<div class="card s"><div class="line"></div>{cols}</div>'
    return page(body, css, 1000, 276)


# ---------------------------------------------------------------- footer
RIDGE = "M0,150 L70,118 L110,132 L175,70 L215,102 L260,84 L330,128 L400,96 L455,40 L505,92 L545,76 L610,126 L680,104 L740,58 L790,110 L850,84 L915,130 L960,112 L1000,126 L1000,180 L0,180 Z"


def footer_html(lang):
    t = T[lang]
    l1, l2 = t["foot"].split("\n")
    css = """
.f{background:var(--cobalt);width:1000px;height:240px}
.f .grid{position:absolute;inset:0;%s}
.f svg{position:absolute;left:0;top:150px;width:1000px;height:90px}
.ft{position:absolute;left:56px;top:34px;color:#fff;font-size:42px;line-height:1}
.ft b{color:var(--mint);font-weight:800}
.fs{position:absolute;left:56px;top:122px;color:#C9CEFF;font-size:14.5px;font-weight:700;letter-spacing:.03em}
""" % GRID
    body = f"""
<div class="card f"><div class="grid"></div>
 <svg viewBox="0 0 1000 180" preserveAspectRatio="none"><path d="{RIDGE}" fill="#1A25B8"/><path d="M0,150 L70,118 L110,132 L175,70 L215,102 L260,84 L330,128 L400,96 L455,40 L505,92 L545,76 L610,126 L680,104 L740,58 L790,110 L850,84 L915,130 L960,112 L1000,126" fill="none" stroke="#A6F4C8" stroke-width="2.2" stroke-linejoin="round" opacity=".9" vector-effect="non-scaling-stroke"/></svg>
 <div class="ft disp">{l1}<br><b>{l2}</b></div>
 <div class="fs">{t['foot_s']}</div>
</div>"""
    return page(body, css, 1000, 240)


# ---------------------------------------------------------------- badges + language switch + divider
def badge_html(key, label):
    path = ICONS[key]
    css = """
.b{display:inline-flex;align-items:center;gap:10px;height:40px;padding:0 18px 0 14px;border-radius:999px;background:var(--navy);color:#fff;font-weight:700;font-size:15px;box-shadow:inset 0 0 0 1.5px var(--navy-3);white-space:nowrap}
.b svg{width:19px;height:19px;fill:var(--mint)}
.b em{font-style:normal;color:var(--mute);font-weight:600}
"""
    body = f'<div id="stage" class="b" style="display:inline-flex"><svg viewBox="0 0 24 24"><path d="{path}"/></svg>{label}</div>'
    return f"""<!doctype html><html><head><meta charset="utf-8"><style>{CSS}{css}</style></head><body style="padding:10px">{body}</body></html>"""


def lang_html(label, code, active):
    if active:
        bg, fg, ring = "var(--mint)", "var(--navy)", "transparent"
    else:
        bg, fg, ring = "var(--navy)", "#C9CEFF", "var(--navy-3)"
    css = f"""
.l{{display:inline-flex;align-items:center;gap:10px;height:38px;padding:0 18px 0 8px;border-radius:999px;background:{bg};color:{fg};font-weight:800;font-size:15px;box-shadow:inset 0 0 0 1.5px {ring};white-space:nowrap}}
.l i{{font-style:normal;font-family:'JBMono',monospace;font-weight:800;font-size:11.5px;letter-spacing:.06em;height:24px;min-width:34px;padding:0 8px;border-radius:999px;display:inline-flex;align-items:center;justify-content:center;background:{"var(--navy)" if active else "var(--navy-3)"};color:{"var(--mint)" if active else "#fff"}}}
"""
    body = f'<div id="stage" class="l"><i>{code}</i>{label}</div>'
    return f"""<!doctype html><html><head><meta charset="utf-8"><style>{CSS}{css}</style></head><body style="padding:10px">{body}</body></html>"""


def divider_html():
    css = ".d{width:1000px;height:18px;display:flex;gap:0;align-items:center}"
    cells = ""
    for i in range(50):
        c = "#2230E6" if i % 7 else "#A6F4C8"
        h = 10 if i % 7 else 16
        cells += f'<span style="display:block;width:14px;height:{h}px;margin-right:6px;border-radius:3px;background:{c}"></span>'
    body = f'<div class="d">{cells}</div>'
    return page(body, css, 1000, 18)


# ---------------------------------------------------------------- main
def main():
    for lang in ("it", "en"):
        # hero
        frames = shot_steps(hero_html(lang), [6, 0, 1, 2, 3, 4, 5, 6], w=1000, h=440)
        save_png(frames[-1], f"hero-{lang}-static.png")
        save_apng(frames, [1100, 900, 1000, 1000, 1000, 1000, 1000, 3800], f"hero-{lang}.png")
        # recursion
        frames = shot_steps(rec_html(lang), [6, 0, 1, 2, 3, 4, 5, 6], w=1000, h=470)
        save_png(frames[-1], f"recursion-{lang}-static.png")
        save_apng(frames, [1000, 1100, 1100, 1100, 1100, 1100, 1100, 3600], f"recursion-{lang}.png")
        save_png(shot(guide_html(lang), w=1000, h=210), f"open-guide-{lang}.png")
        save_png(shot(path_html(lang), w=1000, h=226), f"path-{lang}.png")
        save_png(shot(stage_html(lang), w=1000, h=276), f"stages-{lang}.png")
        save_png(shot(footer_html(lang), w=1000, h=240), f"footer-{lang}.png")
    # neutral assets
    for key, label, name in [("cpp", "C++ <em>·</em> 17", "badge-cpp.png"),
                             ("github", "GitHub <em>·</em> alenurdewa", "badge-github.png"),
                             ("instagram", "Instagram <em>·</em> @alessandronur", "badge-instagram.png")]:
        save_png(shot(badge_html(key, label), selector="#stage", w=400, h=60), name)
    for code, label in [("IT", "Italiano"), ("EN", "English")]:
        for active in (True, False):
            save_png(shot(lang_html(label, code, active), selector="#stage", w=300, h=60),
                     f"lang-{code.lower()}-{'on' if active else 'off'}.png")
    save_png(shot(divider_html(), w=1000, h=18), "divider.png")
    if _browser:
        _browser.close()
        _pw.stop()
    for p in sorted(OUT.iterdir()):
        im = Image.open(p)
        print(f"{p.name:28s} {im.size}  {p.stat().st_size/1024:7.1f} KB  frames={getattr(im,'n_frames',1)}")


if __name__ == "__main__":
    main()
