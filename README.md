# Matcha Machine LVGL Pro UI

A modular LVGL Pro 9.5 project for a 320x960 ESP32-S3 matcha machine display.

## Architecture

```text
globals.xml                 design tokens, fonts, semantic styles, subjects
components/layout/          reset and flex layout primitives
components/system/          product-neutral visual controls
components/matcha/          matcha-machine business components
screens/                    composition, bindings and navigation only
lvgl_ui_project.c           subject observers and desktop simulation
*_gen.c / *_gen.h           generated output; never edit by hand
```

## Rules

- Screens use `screen_scaffold` and standard components.
- Screens do not create raw `lv_button` widgets or duplicate card/action/overlay styles.
- Reusable dimensions, colors, opacity and spacing come from `globals.xml` tokens.
- Temporary UI state uses subjects and declarative XML events so LVGL Pro preview works.
- Business timing and hardware behavior stay outside XML.
- Run `python tools/lint_ui.py` before exporting.
- Use LVGL Pro Ctrl+B to regenerate C after XML changes.

## Main Components

System controls include cards, primary/secondary/danger buttons, icon buttons, badges, status strips, information rows, fields and overlay shells. Matcha components compose them into recipe summaries, settings entries, WiFi rows, calibration flows and production views.

## Current Functional Boundary

The numeric keypad remains a visual placeholder that opens and closes. Full field targeting, editing and commit behavior is a separate business feature and is not implied by the component refactor.

## Preview and Export

Open this directory in LVGL Pro. Component previews can be inspected individually. Use Ctrl+B to export generated C, or F5 after a configured C toolchain is available to run the desktop simulator.

Official documentation: https://lvgl.io/docs/pro
