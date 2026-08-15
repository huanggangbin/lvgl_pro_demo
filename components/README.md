# Component Architecture

Components are split into three layers.

## Layout primitives

`base_box`, `container`, `row`, `column` and `panel` own reset and flex behavior. `base_box` is the only place that calls `remove_style_all`; higher components build on it so LVGL theme padding cannot leak into product geometry.

## System components

`components/system/` contains reusable visual contracts: screen scaffold, cards, actions, icon buttons, number badges, status strips, value fields, information rows, dialogs and overlay shells.

System APIs are semantic. Do not expose arbitrary radius, padding or raw colors merely to make one page look different. Add or change a global token when a design value is shared.

## Matcha components

`components/matcha/` expresses product concepts by composing system components: recipe summary, recipe tile, machine status, navigation, WiFi rows, calibration panels and work-state UI.

## API conventions

- Props configure construction and do not replace subjects for live state.
- Use `type="subject"` for reactive state passed into a component.
- Use named slots only for intentional extension regions.
- Use `screen_load_event` and subject events for previewable interaction.
- Do not expose callback-name strings; custom C callbacks are unavailable in Pro XML preview.
- Every component must have at least one preview.
- Generated `*_gen.c/h` files are export products, not editable sources.

## Screen contract

Screens compose components, bind subjects and declare navigation. Raw `lv_button`, direct surface recipes, pixel translations and inline full-screen overlays are rejected by `tools/lint_ui.py`.
