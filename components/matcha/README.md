# Matcha Business Components

Business components contain matcha-machine vocabulary and compose controls from `components/system/`.

| Component | Responsibility |
|---|---|
| `home_header` / `app_bar` | Product navigation shells |
| `recipe_summary` | Current recipe and three key parameters |
| `mode_tile` / `mode_selector` | Recipe selection and editing mode selection |
| `machine_status` | Compact cup and scale readiness strip |
| `settings_card` | Settings destination entry |
| `wifi_status` / `wifi_network_row` | Network state and selectable SSID rows |
| `device_identity` / `device_*_info_row` | About-device content |
| `calibration_tabs` | Calibration tab transitions |
| `calibration_run_panel` | Shared water/powder calibration flow |
| `scale_calibration_panel` | Three-step scale calibration wizard |
| `param_field` / `stir_row` | Parameter display and keypad activation |
| `work_dialog` | Full-screen production state |
| `simple_dialog` / `refill_dialog` | Product-specific dialog wrappers |

## Boundaries

- Components may contain declarative multi-subject transitions when those transitions define the component's product behavior.
- Timer progression and hardware control remain in C observers.
- `num_keypad` is currently a placeholder and does not edit or commit values.
- Shared visual rules belong in system components or `globals.xml`, not here.
