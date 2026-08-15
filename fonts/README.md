# Fonts

Place your `.ttf` (or `.woff`) files in this folder, then register the specific
fonts and sizes you need in the `<fonts>` block of `globals.xml`.

This project uses:

- **Montserrat** for Latin, numbers, and units (`font_body`, `font_h1`–`font_h5`)
- **Alibaba PuHuiTi 3.0** for Chinese UI (`font_cn*`)
  - Regular (`AlibabaPuHuiTi-3-55-Regular.ttf`) → body / caption
  - Medium (`AlibabaPuHuiTi-3-65-Medium.ttf`) → titles / primary actions
- **Font Awesome 5** for a few UI symbols

Do not use `<tiny_ttf>` in this project; Pro preview requires `<bin as_file="false">`.

Chinese glyphs are an explicit `symbols=` subset (keep well under 256 unique CJK
characters). After changing `src_path` or `symbols`, re-export in LVGL Pro (Ctrl+B).

Official PuHuiTi source and license: https://fonts.alibabagroup.com/

Use `as_file="false"` to embed the font as a C array compiled into the firmware,
or `as_file="true"` to load it from the filesystem at runtime. Once registered, a
font is referenced by name, e.g. `style_text_font="title_large"`.

```xml
<!-- in globals.xml -->
<fonts>
  <bin name="title_large" src_path="fonts/Montserrat-Medium.ttf"
       size="32" bpp="4" as_file="false"/>
  <tiny_ttf name="body" src_path="fonts/Montserrat-Regular.ttf" size="18"/>
</fonts>
```

Docs: https://lvgl.io/docs/pro/syntax/fonts
