/**
 * @file lvgl_ui_project_gen.h
 */

#ifndef LVGL_PRO_LVGL_UI_PROJECT_GEN_H
#define LVGL_PRO_LVGL_UI_PROJECT_GEN_H

#ifndef UI_SUBJECT_STRING_LENGTH
#define UI_SUBJECT_STRING_LENGTH 256
#endif

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
    #include "lvgl_private.h"
#else
    #include "lvgl/lvgl.h"
    #include "lvgl/lvgl_private.h"
#endif

#if defined(LV_USE_XML) && LV_USE_XML
    #include "lv_xml/lv_xml.h"
#endif



/* Prototypes for target functions, needed by responsive const definitions */

void lvgl_ui_project_set_target(uint32_t target);
uint32_t lvgl_ui_project_get_target(void);
bool lvgl_ui_project_check_target(uint32_t target);

/*********************
 *      DEFINES
 *********************/

#define LVGL_UI_PROJECT_TARGET_UNDEFINED  (0 << 1)
#define LVGL_UI_PROJECT_TARGET_TARGET1    (1 << 1)
#define LVGL_UI_PROJECT_TARGET_ALL        0x0FFFFFFF

/* By default compile for all targets, allowing to switch to any targets at runtime */
#ifndef LVGL_UI_PROJECT_COMPILE_TARGET
#define LVGL_UI_PROJECT_COMPILE_TARGET LVGL_UI_PROJECT_TARGET_ALL
#endif

#define LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(target) (LVGL_UI_PROJECT_COMPILE_TARGET & (target) ? 1 : 0)

/**
 * Smallest spacing/padding unit
 */
#define SPACE_XS 2
/**
 * Small spacing/padding unit
 */
#define SPACE_SM 4
/**
 * Default spacing/padding unit
 */
#define SPACE_MD 8
/**
 * Large spacing/padding unit
 */
#define SPACE_LG 12
/**
 * Extra-large spacing/padding unit
 */
#define SPACE_XL 20
/**
 * Default corner radius
 */
#define RADIUS_DEFAULT 14
/**
 * Small corner radius
 */
#define RADIUS_SM 10
/**
 * Default border width
 */
#define BORDER_WIDTH 1
/**
 * Default icon size (3.2mm on this panel)
 */
#define ICON_SIZE 28
/**
 * Compact icon touch target
 */
#define TOUCH_ICON_SM 44
/**
 * Standard icon touch target
 */
#define TOUCH_ICON_MD 48
/**
 * Compact action height
 */
#define CONTROL_H_SM 48
/**
 * Field and segmented action height
 */
#define CONTROL_H_MD 56
/**
 * Standard action height
 */
#define CONTROL_H_LG 60
/**
 * Primary action height
 */
#define CONTROL_H_XL 72
/**
 * Standard list row height
 */
#define LIST_ROW_H 68
/**
 * Standard modal dialog width
 */
#define DIALOG_W 288
/**
 * Machine readiness strip height
 */
#define HOME_STATUS_H 60
/**
 * Touch-friendly top app bar height, including a compact display safe area
 */
#define APP_BAR_H 84
/**
 * Commercial home recipe tile height
 */
#define MODE_TILE_H 149
/**
 * Current recipe summary height
 */
#define FEATURED_H 196
/**
 * Touch-friendly settings entry height
 */
#define SETTINGS_CARD_H 124
/**
 * Clip height for a single 24px CJK subtitle line
 */
#define SUB_LINE_H 34
/**
 * On-screen IME height on 320x960; 50% makes keys into tall pills
 */
#define KEYBOARD_H 240
/**
 * Low-emphasis supporting content
 */
#define OPA_SUBTLE (255 * 50 / 100)
/**
 * Secondary content
 */
#define OPA_MUTED (255 * 60 / 100)
/**
 * Supporting content
 */
#define OPA_SUPPORTING (255 * 70 / 100)
/**
 * High-emphasis secondary content
 */
#define OPA_EMPHASIS_MUTED (255 * 75 / 100)
/**
 * Default quiet border opacity
 */
#define OPA_BORDER (255 * 55 / 100)
/**
 * Modal scrim opacity
 */
#define OPA_SCRIM (255 * 70 / 100)
/**
 * Light theme screen background
 */
#define COLOR_LIGHT_BG lv_color_hex(0xEEF1F6)
/**
 * Light theme panel/card background
 */
#define COLOR_LIGHT_PANEL lv_color_hex(0xFFFFFF)
/**
 * Light theme primary text
 */
#define COLOR_LIGHT_TEXT lv_color_hex(0x1B1F27)
/**
 * Quiet dark screen background
 */
#define COLOR_DARK_BG lv_color_hex(0x090D0B)
/**
 * Quiet dark panel
 */
#define COLOR_DARK_PANEL lv_color_hex(0x141A17)
/**
 * Elevated surface / dialog
 */
#define COLOR_DARK_SURFACE lv_color_hex(0x1D2721)
/**
 * Primary text on dark
 */
#define COLOR_DARK_TEXT lv_color_hex(0xF1F5EF)
/**
 * Fresh matcha accent
 */
#define COLOR_ACCENT lv_color_hex(0xA5D98A)
/**
 * Soft accent fill / hero wash
 */
#define COLOR_ACCENT_SOFT lv_color_hex(0x203426)
/**
 * Text/icon on accent fills
 */
#define COLOR_ACCENT_TEXT lv_color_hex(0x10170F)
/**
 * Water stage — same as accent
 */
#define COLOR_STAGE_WATER lv_color_hex(0xA5D98A)
/**
 * Powder stage — warm oat
 */
#define COLOR_STAGE_POWDER lv_color_hex(0xD4B86A)
/**
 * Stir stage — cool tea
 */
#define COLOR_STAGE_STIR lv_color_hex(0x7EB8A8)
/**
 * Stop / destructive (soft red)
 */
#define COLOR_DANGER lv_color_hex(0xC45B5B)
/**
 * Neutral track
 */
#define COLOR_TRACK lv_color_hex(0x304038)
/**
 * Chip / secondary button fill
 */
#define COLOR_CHIP lv_color_hex(0x1C261F)


#ifndef LV_XML_EVAL_STRING_BUF_SIZE
    #define LV_XML_EVAL_STRING_BUF_SIZE 256
#endif

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL VARIABLES
 **********************/

/*-------------------
 * Permanent screens
 *------------------*/

extern lv_obj_t * screen_about;
extern lv_obj_t * screen_calibration;
extern lv_obj_t * screen_home;
extern lv_obj_t * screen_mode_settings;
extern lv_obj_t * screen_settings;
extern lv_obj_t * screen_stir_settings;
extern lv_obj_t * screen_wifi;

/*----------------
 * Global styles
 *----------------*/

extern lv_style_t style_screen_light;
extern lv_style_t style_screen_dark;
extern lv_style_t style_panel_light;
extern lv_style_t style_panel_dark;
extern lv_style_t style_text_accent;
extern lv_style_t style_text_muted;
extern lv_style_t style_scrollbar;
extern lv_style_t style_matcha_screen;
extern lv_style_t style_matcha_card;
extern lv_style_t style_matcha_surface;
extern lv_style_t style_text_danger;
extern lv_style_t style_text_title;
extern lv_style_t style_matcha_primary_action;
extern lv_style_t style_matcha_primary_pressed;
extern lv_style_t style_matcha_secondary_action;

/*----------------
 * Fonts
 *----------------*/

/* Targets: any */
extern lv_font_t * font_sym_nl;
extern lv_font_t * font_sym_bs;
extern lv_font_t * font_sym_kb;
extern lv_font_t * font_sym_ud;
extern lv_font_t * font_sym_lr;
extern lv_font_t * font_body_symbols;
extern lv_font_t * font_body;
extern lv_font_t * font_h5;
extern lv_font_t * font_h4;
extern lv_font_t * font_h3;
extern lv_font_t * font_h2;
extern lv_font_t * font_h1;
extern lv_font_t * font_num_sm;
extern lv_font_t * font_num;
extern lv_font_t * font_num_lg;
extern lv_font_t * font_cn;
extern lv_font_t * font_cn_sm;
extern lv_font_t * font_cn_title;
extern lv_font_t * font_cn_action;


/*----------------
 * Images
 *----------------*/

/* Targets: any */
extern const void * icon_alert;
extern const void * icon_qr;
extern const void * icon_arrow_down;
extern const void * icon_arrow_left;
extern const void * icon_arrow_right;
extern const void * icon_arrow_up;
extern const void * icon_battery;
extern const void * icon_battery_full;
extern const void * icon_bell;
extern const void * icon_bluetooth;
extern const void * icon_calendar;
extern const void * icon_camera;
extern const void * icon_check;
extern const void * icon_chevron_down;
extern const void * icon_chevron_left;
extern const void * icon_chevron_right;
extern const void * icon_chevron_up;
extern const void * icon_clock;
extern const void * icon_close;
extern const void * icon_download;
extern const void * icon_edit;
extern const void * icon_heart;
extern const void * icon_home;
extern const void * icon_info;
extern const void * icon_lock;
extern const void * icon_mail;
extern const void * icon_menu;
extern const void * icon_minus;
extern const void * icon_moon;
extern const void * icon_pause;
extern const void * icon_play;
extern const void * icon_plus;
extern const void * icon_power;
extern const void * icon_refresh;
extern const void * icon_search;
extern const void * icon_settings;
extern const void * icon_signal;
extern const void * icon_star;
extern const void * icon_sun;
extern const void * icon_trash;
extern const void * icon_unlock;
extern const void * icon_upload;
extern const void * icon_user;
extern const void * icon_volume;
extern const void * icon_wifi;
extern const void * icon_wifi_high;
extern const void * icon_wifi_low;
extern const void * icon_wifi_zero;

/*----------------
 * Subjects
 *----------------*/

extern lv_subject_t subject_theme_dark;
extern lv_subject_t subject_show_keyboard;
extern lv_subject_t subject_mode_selected;
extern lv_subject_t subject_edit_mode;
extern lv_subject_t subject_edit_target;
extern lv_subject_t subject_calib_tab;
extern lv_subject_t subject_scale_step;
extern lv_subject_t subject_cup_present;
extern lv_subject_t subject_pan_present;
extern lv_subject_t subject_scale_calibrated;
extern lv_subject_t subject_alert;
extern lv_subject_t subject_work_visible;
extern lv_subject_t subject_work_running;
extern lv_subject_t subject_work_stage;
extern lv_subject_t subject_show_stage_water;
extern lv_subject_t subject_show_stage_powder;
extern lv_subject_t subject_show_stage_stir;
extern lv_subject_t subject_show_tip;
extern lv_subject_t subject_show_refill;
extern lv_subject_t subject_show_update;
extern lv_subject_t subject_show_calib_water;
extern lv_subject_t subject_show_calib_powder;
extern lv_subject_t subject_show_calib_scale;
extern lv_subject_t subject_scale_step1;
extern lv_subject_t subject_scale_step2;
extern lv_subject_t subject_scale_step3;
extern lv_subject_t subject_wifi_ssid;
extern lv_subject_t subject_wifi_ip;
extern lv_subject_t subject_calib_time;
extern lv_subject_t subject_r1_water_g;
extern lv_subject_t subject_r1_water_dg;
extern lv_subject_t subject_r1_powder_g;
extern lv_subject_t subject_r1_powder_dg;
extern lv_subject_t subject_r1_temp;
extern lv_subject_t subject_r1_s1_t;
extern lv_subject_t subject_r1_s1_s;
extern lv_subject_t subject_r1_s2_t;
extern lv_subject_t subject_r1_s2_s;
extern lv_subject_t subject_r1_s3_t;
extern lv_subject_t subject_r1_s3_s;
extern lv_subject_t subject_r2_water_g;
extern lv_subject_t subject_r2_water_dg;
extern lv_subject_t subject_r2_powder_g;
extern lv_subject_t subject_r2_powder_dg;
extern lv_subject_t subject_r2_temp;
extern lv_subject_t subject_r2_s1_t;
extern lv_subject_t subject_r2_s1_s;
extern lv_subject_t subject_r2_s2_t;
extern lv_subject_t subject_r2_s2_s;
extern lv_subject_t subject_r2_s3_t;
extern lv_subject_t subject_r2_s3_s;
extern lv_subject_t subject_r3_water_g;
extern lv_subject_t subject_r3_water_dg;
extern lv_subject_t subject_r3_powder_g;
extern lv_subject_t subject_r3_powder_dg;
extern lv_subject_t subject_r3_temp;
extern lv_subject_t subject_r3_s1_t;
extern lv_subject_t subject_r3_s1_s;
extern lv_subject_t subject_r3_s2_t;
extern lv_subject_t subject_r3_s2_s;
extern lv_subject_t subject_r3_s3_t;
extern lv_subject_t subject_r3_s3_s;
extern lv_subject_t subject_r4_water_g;
extern lv_subject_t subject_r4_water_dg;
extern lv_subject_t subject_r4_powder_g;
extern lv_subject_t subject_r4_powder_dg;
extern lv_subject_t subject_r4_temp;
extern lv_subject_t subject_r4_s1_t;
extern lv_subject_t subject_r4_s1_s;
extern lv_subject_t subject_r4_s2_t;
extern lv_subject_t subject_r4_s2_s;
extern lv_subject_t subject_r4_s3_t;
extern lv_subject_t subject_r4_s3_s;
extern lv_subject_t subject_r5_water_g;
extern lv_subject_t subject_r5_water_dg;
extern lv_subject_t subject_r5_powder_g;
extern lv_subject_t subject_r5_powder_dg;
extern lv_subject_t subject_r5_temp;
extern lv_subject_t subject_r5_s1_t;
extern lv_subject_t subject_r5_s1_s;
extern lv_subject_t subject_r5_s2_t;
extern lv_subject_t subject_r5_s2_s;
extern lv_subject_t subject_r5_s3_t;
extern lv_subject_t subject_r5_s3_s;
extern lv_subject_t subject_r6_water_g;
extern lv_subject_t subject_r6_water_dg;
extern lv_subject_t subject_r6_powder_g;
extern lv_subject_t subject_r6_powder_dg;
extern lv_subject_t subject_r6_temp;
extern lv_subject_t subject_r6_s1_t;
extern lv_subject_t subject_r6_s1_s;
extern lv_subject_t subject_r6_s2_t;
extern lv_subject_t subject_r6_s2_s;
extern lv_subject_t subject_r6_s3_t;
extern lv_subject_t subject_r6_s3_s;
extern lv_subject_t subject_about_model;
extern lv_subject_t subject_about_fw;
extern lv_subject_t subject_about_sn;
extern lv_subject_t subject_water_now_g;
extern lv_subject_t subject_water_now_dg;
extern lv_subject_t subject_powder_now_g;
extern lv_subject_t subject_powder_now_dg;
extern lv_subject_t subject_total_g;
extern lv_subject_t subject_total_dg;
extern lv_subject_t subject_stir_progress;
extern lv_subject_t subject_stir_remain_s;
extern lv_subject_t subject_stage_name;
extern lv_subject_t subject_stage_unit;
extern lv_subject_t subject_stage_cur_g;
extern lv_subject_t subject_stage_cur_dg;
extern lv_subject_t subject_stage_target_g;
extern lv_subject_t subject_stage_target_dg;
extern lv_subject_t subject_stage_progress;
extern lv_subject_t subject_prog_water;
extern lv_subject_t subject_prog_powder;
extern lv_subject_t subject_prog_stir;
extern lv_subject_t subject_stage_frac_visible;
extern lv_subject_t subject_scale_weight_g;
extern lv_subject_t subject_scale_weight_dg;
extern lv_subject_t subject_wifi_scanned;
extern lv_subject_t subject_calib_water_step;
extern lv_subject_t subject_calib_powder_step;
extern lv_subject_t subject_wifi_connected;
extern lv_subject_t subject_wifi_rssi;

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/*----------------
 * Event Callbacks
 *----------------*/

void matcha_on_numpad(lv_event_t * e);

/**
 * Initialize the component library
 */

void lvgl_ui_project_init_gen(const char * asset_path);

/**********************
 *      MACROS
 **********************/

/**********************
 *   POST INCLUDES
 **********************/

/*Include all the widgets, components and screens of this library*/
#include "components/controls/arc/arc_gen.h"
#include "components/controls/bar/bar_gen.h"
#include "components/controls/button/button_gen.h"
#include "components/controls/checkbox/checkbox_gen.h"
#include "components/controls/dropdown/dropdown_gen.h"
#include "components/controls/keyboard/keyboard_gen.h"
#include "components/controls/slider/slider_gen.h"
#include "components/controls/switch/switch_gen.h"
#include "components/controls/text_box/text_box_gen.h"
#include "components/controls/text_input/text_input_gen.h"
#include "components/images/image/image_gen.h"
#include "components/images/monoicon/monoicon_gen.h"
#include "components/layout/base_box/base_box_gen.h"
#include "components/layout/column/column_gen.h"
#include "components/layout/container/container_gen.h"
#include "components/layout/panel/panel_gen.h"
#include "components/layout/row/row_gen.h"
#include "components/list/list_item/list_item_gen.h"
#include "components/list/list_section/list_section_gen.h"
#include "components/list/list_separator/list_separator_gen.h"
#include "components/list/list/list_gen.h"
#include "components/matcha/app_bar/app_bar_gen.h"
#include "components/matcha/calibration_run_panel/calibration_run_panel_gen.h"
#include "components/matcha/calibration_tabs/calibration_tabs_gen.h"
#include "components/matcha/decimal_stepper/decimal_stepper_gen.h"
#include "components/matcha/decimal_value/decimal_value_gen.h"
#include "components/matcha/device_identity/device_identity_gen.h"
#include "components/matcha/device_info_row/device_info_row_gen.h"
#include "components/matcha/device_subject_info_row/device_subject_info_row_gen.h"
#include "components/matcha/dim_overlay/dim_overlay_gen.h"
#include "components/matcha/home_header/home_header_gen.h"
#include "components/matcha/int_stepper/int_stepper_gen.h"
#include "components/matcha/machine_status/machine_status_gen.h"
#include "components/matcha/mode_selector/mode_selector_gen.h"
#include "components/matcha/mode_tile/mode_tile_gen.h"
#include "components/matcha/nav_chip/nav_chip_gen.h"
#include "components/matcha/param_keypad/param_keypad_gen.h"
#include "components/matcha/recipe_params_panel/recipe_params_panel_gen.h"
#include "components/matcha/recipe_readout/recipe_readout_gen.h"
#include "components/matcha/recipe_stir_panel/recipe_stir_panel_gen.h"
#include "components/matcha/recipe_summary/recipe_summary_gen.h"
#include "components/matcha/recipe_temp_chip/recipe_temp_chip_gen.h"
#include "components/matcha/refill_dialog/refill_dialog_gen.h"
#include "components/matcha/scale_calibration_panel/scale_calibration_panel_gen.h"
#include "components/matcha/settings_card/settings_card_gen.h"
#include "components/matcha/simple_dialog/simple_dialog_gen.h"
#include "components/matcha/wifi_network_row/wifi_network_row_gen.h"
#include "components/matcha/wifi_status/wifi_status_gen.h"
#include "components/matcha/work_dialog/work_dialog_gen.h"
#include "components/system/accent_card/accent_card_gen.h"
#include "components/system/danger_button/danger_button_gen.h"
#include "components/system/dialog_card/dialog_card_gen.h"
#include "components/system/fullscreen_overlay/fullscreen_overlay_gen.h"
#include "components/system/icon_button/icon_button_gen.h"
#include "components/system/info_row/info_row_gen.h"
#include "components/system/modal_overlay/modal_overlay_gen.h"
#include "components/system/primary_button/primary_button_gen.h"
#include "components/system/screen_scaffold/screen_scaffold_gen.h"
#include "components/system/secondary_button/secondary_button_gen.h"
#include "components/system/section_header/section_header_gen.h"
#include "components/system/status_strip/status_strip_gen.h"
#include "components/system/subject_info_row/subject_info_row_gen.h"
#include "components/system/surface_card/surface_card_gen.h"
#include "components/typography/h1/h1_gen.h"
#include "components/typography/h2/h2_gen.h"
#include "components/typography/h3/h3_gen.h"
#include "components/typography/h4/h4_gen.h"
#include "components/typography/h5/h5_gen.h"
#include "components/typography/text/text_gen.h"
#include "screens/screen_about_gen.h"
#include "screens/screen_calibration_gen.h"
#include "screens/screen_home_gen.h"
#include "screens/screen_mode_settings_gen.h"
#include "screens/screen_settings_gen.h"
#include "screens/screen_stir_settings_gen.h"
#include "screens/screen_wifi_gen.h"

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_LVGL_UI_PROJECT_GEN_H*/