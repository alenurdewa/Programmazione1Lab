# README visual assets

Original artwork for the repository README, available in Italian (default, `README.md`) and English (`README.en.md`). Every file is self-contained and uses relative paths from the repository root.

All images are rendered at 2x (2000 px wide for a 1000 px layout) from HTML, so they stay sharp on high-density screens. Fonts: Bricolage Grotesque (display), Hanken Grotesk (text), JetBrains Mono (code), all under the SIL Open Font License. Brand icons come from Simple Icons (CC0).

| File | Purpose |
|---|---|
| `hero-it.png`, `hero-en.png` | Animated opening banner (animated PNG) tracing `sumDigits(472)` |
| `hero-it-static.png`, `hero-en-static.png` | Static versions of the banner |
| `recursion-it.png`, `recursion-en.png` | Animated call-stack diagram (animated PNG) |
| `recursion-it-static.png`, `recursion-en-static.png` | Static versions of the call-stack diagram |
| `open-guide-it.png`, `open-guide-en.png` | Clickable study-guide card |
| `path-it.png`, `path-en.png` | Understand / Build / Verify panels |
| `stages-it.png`, `stages-en.png` | Six-stage route map, 19 modules |
| `footer-it.png`, `footer-en.png` | Closing signature banner |
| `lang-it-on/off.png`, `lang-en-on/off.png` | Language switch pills |
| `badge-cpp.png`, `badge-github.png`, `badge-instagram.png` | Link badges |
| `divider.png` | Section divider |

The animated PNGs open on a complete, meaningful frame (the finished trace with the result 13), so readers who disable animation, or viewers without APNG support, still see the whole idea. To use a static opening banner, change the `hero-*.png` reference in the README to `hero-*-static.png`.

Upload this folder together with `README.md` and `README.en.md` at the repository root. The HTML guide belongs at `docs/index.html`; it is not duplicated here.

## Regenerating the images

`source/build.py` renders every file in this folder (Python, Playwright with Chromium, Pillow). Place its output in `assets/readme/` after running it; the fonts and icon paths it needs sit next to it.
