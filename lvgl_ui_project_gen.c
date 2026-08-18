/**
 * @file lvgl_ui_project_gen.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "lvgl_ui_project_gen.h"

#if defined(LV_USE_XML) && LV_USE_XML
#endif /* LV_USE_XML */

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

static void check_font(lv_font_t ** font, const char * name);

/**********************
 *  STATIC VARIABLES
 **********************/

static uint32_t lvgl_ui_project_target = LVGL_UI_PROJECT_TARGET_ALL;

/*----------------
 * Translations
 *----------------*/

#ifndef LV_EDITOR_PREVIEW
    static const char * translation_languages[] = {"en", "de", "es", NULL};
    static const char * translation_tags[] = {"dark_theme", "buttons", "controls", "text_inputs", "selection", NULL};
    static const char * translation_texts[] = {
        "Dark theme", "Dunkles Design", "Tema oscuro", /* dark_theme */
        "Buttons", "Tasten", "Botones", /* buttons */
        "Controls", "Steuerelemente", "Controles", /* controls */
        "Text inputs", "Texteingaben", "Campos de texto", /* text_inputs */
        "Selection", "Auswahl", "Seleccion", /* selection */
    };
#endif

/**********************
 *  GLOBAL VARIABLES
 **********************/

/*--------------------
 *  Permanent screens
 *-------------------*/

lv_obj_t * screen_about = NULL;
lv_obj_t * screen_calibration = NULL;
lv_obj_t * screen_home = NULL;
lv_obj_t * screen_mode_settings = NULL;
lv_obj_t * screen_settings = NULL;
lv_obj_t * screen_stir_settings = NULL;
lv_obj_t * screen_wifi = NULL;

/*----------------
 * Fonts
 *----------------*/

lv_font_t * font_sym_nl;
extern lv_font_t font_sym_nl_data;
lv_font_t * font_sym_bs;
extern lv_font_t font_sym_bs_data;
lv_font_t * font_sym_kb;
extern lv_font_t font_sym_kb_data;
lv_font_t * font_sym_ud;
extern lv_font_t font_sym_ud_data;
lv_font_t * font_sym_lr;
extern lv_font_t font_sym_lr_data;
lv_font_t * font_body_symbols;
extern lv_font_t font_body_symbols_data;
lv_font_t * font_body;
extern lv_font_t font_body_data;
lv_font_t * font_h5;
extern lv_font_t font_h5_data;
lv_font_t * font_h4;
extern lv_font_t font_h4_data;
lv_font_t * font_h3;
extern lv_font_t font_h3_data;
lv_font_t * font_h2;
extern lv_font_t font_h2_data;
lv_font_t * font_h1;
extern lv_font_t font_h1_data;
lv_font_t * font_num_sm;
extern lv_font_t font_num_sm_data;
lv_font_t * font_num;
extern lv_font_t font_num_data;
lv_font_t * font_num_lg;
extern lv_font_t font_num_lg_data;
lv_font_t * font_cn;
extern lv_font_t font_cn_data;
lv_font_t * font_cn_sm;
extern lv_font_t font_cn_sm_data;
lv_font_t * font_cn_title;
extern lv_font_t font_cn_title_data;
lv_font_t * font_cn_action;
extern lv_font_t font_cn_action_data;

/*----------------
 * Images
 *----------------*/

/* Targets: any */
const void * icon_alert = NULL;
extern const void * icon_alert_data;
const void * icon_qr = NULL;
extern const void * icon_qr_data;
const void * icon_arrow_down = NULL;
extern const void * icon_arrow_down_data;
const void * icon_arrow_left = NULL;
extern const void * icon_arrow_left_data;
const void * icon_arrow_right = NULL;
extern const void * icon_arrow_right_data;
const void * icon_arrow_up = NULL;
extern const void * icon_arrow_up_data;
const void * icon_battery = NULL;
extern const void * icon_battery_data;
const void * icon_battery_full = NULL;
extern const void * icon_battery_full_data;
const void * icon_bell = NULL;
extern const void * icon_bell_data;
const void * icon_bluetooth = NULL;
extern const void * icon_bluetooth_data;
const void * icon_calendar = NULL;
extern const void * icon_calendar_data;
const void * icon_camera = NULL;
extern const void * icon_camera_data;
const void * icon_check = NULL;
extern const void * icon_check_data;
const void * icon_chevron_down = NULL;
extern const void * icon_chevron_down_data;
const void * icon_chevron_left = NULL;
extern const void * icon_chevron_left_data;
const void * icon_chevron_right = NULL;
extern const void * icon_chevron_right_data;
const void * icon_chevron_up = NULL;
extern const void * icon_chevron_up_data;
const void * icon_clock = NULL;
extern const void * icon_clock_data;
const void * icon_close = NULL;
extern const void * icon_close_data;
const void * icon_download = NULL;
extern const void * icon_download_data;
const void * icon_edit = NULL;
extern const void * icon_edit_data;
const void * icon_heart = NULL;
extern const void * icon_heart_data;
const void * icon_home = NULL;
extern const void * icon_home_data;
const void * icon_info = NULL;
extern const void * icon_info_data;
const void * icon_lock = NULL;
extern const void * icon_lock_data;
const void * icon_mail = NULL;
extern const void * icon_mail_data;
const void * icon_menu = NULL;
extern const void * icon_menu_data;
const void * icon_minus = NULL;
extern const void * icon_minus_data;
const void * icon_moon = NULL;
extern const void * icon_moon_data;
const void * icon_pause = NULL;
extern const void * icon_pause_data;
const void * icon_play = NULL;
extern const void * icon_play_data;
const void * icon_plus = NULL;
extern const void * icon_plus_data;
const void * icon_power = NULL;
extern const void * icon_power_data;
const void * icon_refresh = NULL;
extern const void * icon_refresh_data;
const void * icon_search = NULL;
extern const void * icon_search_data;
const void * icon_settings = NULL;
extern const void * icon_settings_data;
const void * icon_signal = NULL;
extern const void * icon_signal_data;
const void * icon_star = NULL;
extern const void * icon_star_data;
const void * icon_sun = NULL;
extern const void * icon_sun_data;
const void * icon_trash = NULL;
extern const void * icon_trash_data;
const void * icon_unlock = NULL;
extern const void * icon_unlock_data;
const void * icon_upload = NULL;
extern const void * icon_upload_data;
const void * icon_user = NULL;
extern const void * icon_user_data;
const void * icon_volume = NULL;
extern const void * icon_volume_data;
const void * icon_wifi = NULL;
extern const void * icon_wifi_data;
const void * icon_wifi_high = NULL;
extern const void * icon_wifi_high_data;
const void * icon_wifi_low = NULL;
extern const void * icon_wifi_low_data;
const void * icon_wifi_zero = NULL;
extern const void * icon_wifi_zero_data;

/*----------------
 * Global styles
 *----------------*/

lv_style_t style_screen_light;
lv_style_t style_screen_dark;
lv_style_t style_panel_light;
lv_style_t style_panel_dark;
lv_style_t style_text_accent;
lv_style_t style_text_muted;
lv_style_t style_scrollbar;
lv_style_t style_matcha_screen;
lv_style_t style_matcha_card;
lv_style_t style_matcha_surface;
lv_style_t style_text_danger;
lv_style_t style_text_title;
lv_style_t style_matcha_primary_action;
lv_style_t style_matcha_primary_pressed;
lv_style_t style_matcha_secondary_action;

/*----------------
 * Subjects
 *----------------*/

lv_subject_t subject_theme_dark;
lv_subject_t subject_show_keyboard;
lv_subject_t subject_mode_selected;
lv_subject_t subject_edit_mode;
lv_subject_t subject_edit_target;
lv_subject_t subject_calib_tab;
lv_subject_t subject_scale_step;
lv_subject_t subject_cup_present;
lv_subject_t subject_pan_present;
lv_subject_t subject_scale_calibrated;
lv_subject_t subject_alert;
lv_subject_t subject_work_visible;
lv_subject_t subject_work_running;
lv_subject_t subject_work_stage;
lv_subject_t subject_show_stage_water;
lv_subject_t subject_show_stage_powder;
lv_subject_t subject_show_stage_stir;
lv_subject_t subject_show_tip;
lv_subject_t subject_show_refill;
lv_subject_t subject_show_update;
lv_subject_t subject_show_calib_water;
lv_subject_t subject_show_calib_powder;
lv_subject_t subject_show_calib_scale;
lv_subject_t subject_scale_step1;
lv_subject_t subject_scale_step2;
lv_subject_t subject_scale_step3;
lv_subject_t subject_wifi_ssid;
lv_subject_t subject_wifi_ip;
lv_subject_t subject_calib_time;
lv_subject_t subject_r1_water_g;
lv_subject_t subject_r1_water_dg;
lv_subject_t subject_r1_powder_g;
lv_subject_t subject_r1_powder_dg;
lv_subject_t subject_r1_temp;
lv_subject_t subject_r1_s1_t;
lv_subject_t subject_r1_s1_s;
lv_subject_t subject_r1_s2_t;
lv_subject_t subject_r1_s2_s;
lv_subject_t subject_r1_s3_t;
lv_subject_t subject_r1_s3_s;
lv_subject_t subject_r2_water_g;
lv_subject_t subject_r2_water_dg;
lv_subject_t subject_r2_powder_g;
lv_subject_t subject_r2_powder_dg;
lv_subject_t subject_r2_temp;
lv_subject_t subject_r2_s1_t;
lv_subject_t subject_r2_s1_s;
lv_subject_t subject_r2_s2_t;
lv_subject_t subject_r2_s2_s;
lv_subject_t subject_r2_s3_t;
lv_subject_t subject_r2_s3_s;
lv_subject_t subject_r3_water_g;
lv_subject_t subject_r3_water_dg;
lv_subject_t subject_r3_powder_g;
lv_subject_t subject_r3_powder_dg;
lv_subject_t subject_r3_temp;
lv_subject_t subject_r3_s1_t;
lv_subject_t subject_r3_s1_s;
lv_subject_t subject_r3_s2_t;
lv_subject_t subject_r3_s2_s;
lv_subject_t subject_r3_s3_t;
lv_subject_t subject_r3_s3_s;
lv_subject_t subject_r4_water_g;
lv_subject_t subject_r4_water_dg;
lv_subject_t subject_r4_powder_g;
lv_subject_t subject_r4_powder_dg;
lv_subject_t subject_r4_temp;
lv_subject_t subject_r4_s1_t;
lv_subject_t subject_r4_s1_s;
lv_subject_t subject_r4_s2_t;
lv_subject_t subject_r4_s2_s;
lv_subject_t subject_r4_s3_t;
lv_subject_t subject_r4_s3_s;
lv_subject_t subject_r5_water_g;
lv_subject_t subject_r5_water_dg;
lv_subject_t subject_r5_powder_g;
lv_subject_t subject_r5_powder_dg;
lv_subject_t subject_r5_temp;
lv_subject_t subject_r5_s1_t;
lv_subject_t subject_r5_s1_s;
lv_subject_t subject_r5_s2_t;
lv_subject_t subject_r5_s2_s;
lv_subject_t subject_r5_s3_t;
lv_subject_t subject_r5_s3_s;
lv_subject_t subject_r6_water_g;
lv_subject_t subject_r6_water_dg;
lv_subject_t subject_r6_powder_g;
lv_subject_t subject_r6_powder_dg;
lv_subject_t subject_r6_temp;
lv_subject_t subject_r6_s1_t;
lv_subject_t subject_r6_s1_s;
lv_subject_t subject_r6_s2_t;
lv_subject_t subject_r6_s2_s;
lv_subject_t subject_r6_s3_t;
lv_subject_t subject_r6_s3_s;
lv_subject_t subject_about_model;
lv_subject_t subject_about_fw;
lv_subject_t subject_about_sn;
lv_subject_t subject_water_now_g;
lv_subject_t subject_water_now_dg;
lv_subject_t subject_powder_now_g;
lv_subject_t subject_powder_now_dg;
lv_subject_t subject_total_g;
lv_subject_t subject_total_dg;
lv_subject_t subject_stir_progress;
lv_subject_t subject_stir_remain_s;
lv_subject_t subject_stage_name;
lv_subject_t subject_stage_unit;
lv_subject_t subject_stage_cur_g;
lv_subject_t subject_stage_cur_dg;
lv_subject_t subject_stage_target_g;
lv_subject_t subject_stage_target_dg;
lv_subject_t subject_stage_progress;
lv_subject_t subject_prog_water;
lv_subject_t subject_prog_powder;
lv_subject_t subject_prog_stir;
lv_subject_t subject_stage_frac_visible;
lv_subject_t subject_scale_weight_g;
lv_subject_t subject_scale_weight_dg;
lv_subject_t subject_wifi_scanned;
lv_subject_t subject_calib_water_step;
lv_subject_t subject_calib_powder_step;
lv_subject_t subject_wifi_connected;
lv_subject_t subject_wifi_rssi;

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void lvgl_ui_project_init_gen(const char * asset_path)
{
    /* When running from the editor the theme set from the XML should overwrite this */
#if !defined(LV_EDITOR_PREVIEW)
#if LV_USE_THEME_SIMPLE
    lv_display_t * disp = lv_display_get_default();
    lv_theme_t * th = lv_theme_simple_init(disp);
    lv_display_set_theme(disp, th);
#else
    LV_LOG_WARN("Simple theme is selected in project.xml but LV_USE_THEME_SIMPLE is disabled");
#endif
#endif /*LV_EDITOR_PREVIEW*/


    /*----------------
     * Fonts
     *----------------*/

    /* Targets: any */

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        if (!font_sym_nl) {
            /* font_sym_nl */
            /* get font 'font_sym_nl' from a C array */
            font_sym_nl = &font_sym_nl_data;

        }
        if (!font_sym_bs) {
            /* font_sym_bs */
            /* get font 'font_sym_bs' from a C array */
            font_sym_bs = &font_sym_bs_data;

        }
        if (!font_sym_kb) {
            /* font_sym_kb */
            /* get font 'font_sym_kb' from a C array */
            font_sym_kb = &font_sym_kb_data;

        }
        if (!font_sym_ud) {
            /* font_sym_ud */
            /* get font 'font_sym_ud' from a C array */
            font_sym_ud = &font_sym_ud_data;

        }
        if (!font_sym_lr) {
            /* font_sym_lr */
            /* get font 'font_sym_lr' from a C array */
            font_sym_lr = &font_sym_lr_data;

        }
        if (!font_body_symbols) {
            /* font_body_symbols */
            /* get font 'font_body_symbols' from a C array */
            font_body_symbols = &font_body_symbols_data;

        }
        if (!font_body) {
            /* font_body */
            /* get font 'font_body' from a C array */
            font_body = &font_body_data;

        }
        if (!font_h5) {
            /* font_h5 */
            /* get font 'font_h5' from a C array */
            font_h5 = &font_h5_data;

        }
        if (!font_h4) {
            /* font_h4 */
            /* get font 'font_h4' from a C array */
            font_h4 = &font_h4_data;

        }
        if (!font_h3) {
            /* font_h3 */
            /* get font 'font_h3' from a C array */
            font_h3 = &font_h3_data;

        }
        if (!font_h2) {
            /* font_h2 */
            /* get font 'font_h2' from a C array */
            font_h2 = &font_h2_data;

        }
        if (!font_h1) {
            /* font_h1 */
            /* get font 'font_h1' from a C array */
            font_h1 = &font_h1_data;

        }
        if (!font_num_sm) {
            /* font_num_sm */
            /* get font 'font_num_sm' from a C array */
            font_num_sm = &font_num_sm_data;

        }
        if (!font_num) {
            /* font_num */
            /* get font 'font_num' from a C array */
            font_num = &font_num_data;

        }
        if (!font_num_lg) {
            /* font_num_lg */
            /* get font 'font_num_lg' from a C array */
            font_num_lg = &font_num_lg_data;

        }
        if (!font_cn) {
            /* font_cn */
            /* get font 'font_cn' from a C array */
            font_cn = &font_cn_data;

        }
        if (!font_cn_sm) {
            /* font_cn_sm */
            /* get font 'font_cn_sm' from a C array */
            font_cn_sm = &font_cn_sm_data;

        }
        if (!font_cn_title) {
            /* font_cn_title */
            /* get font 'font_cn_title' from a C array */
            font_cn_title = &font_cn_title_data;

        }
        if (!font_cn_action) {
            /* font_cn_action */
            /* get font 'font_cn_action' from a C array */
            font_cn_action = &font_cn_action_data;

        }
    }
    #endif

    /*----------------
     * Images
     *----------------*/

    /* Targets: any */
    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        /* icon_alert */
        if (!icon_alert) {
            icon_alert = &icon_alert_data;
        }
        /* icon_qr */
        if (!icon_qr) {
            icon_qr = &icon_qr_data;
        }
        /* icon_arrow_down */
        if (!icon_arrow_down) {
            icon_arrow_down = &icon_arrow_down_data;
        }
        /* icon_arrow_left */
        if (!icon_arrow_left) {
            icon_arrow_left = &icon_arrow_left_data;
        }
        /* icon_arrow_right */
        if (!icon_arrow_right) {
            icon_arrow_right = &icon_arrow_right_data;
        }
        /* icon_arrow_up */
        if (!icon_arrow_up) {
            icon_arrow_up = &icon_arrow_up_data;
        }
        /* icon_battery */
        if (!icon_battery) {
            icon_battery = &icon_battery_data;
        }
        /* icon_battery_full */
        if (!icon_battery_full) {
            icon_battery_full = &icon_battery_full_data;
        }
        /* icon_bell */
        if (!icon_bell) {
            icon_bell = &icon_bell_data;
        }
        /* icon_bluetooth */
        if (!icon_bluetooth) {
            icon_bluetooth = &icon_bluetooth_data;
        }
        /* icon_calendar */
        if (!icon_calendar) {
            icon_calendar = &icon_calendar_data;
        }
        /* icon_camera */
        if (!icon_camera) {
            icon_camera = &icon_camera_data;
        }
        /* icon_check */
        if (!icon_check) {
            icon_check = &icon_check_data;
        }
        /* icon_chevron_down */
        if (!icon_chevron_down) {
            icon_chevron_down = &icon_chevron_down_data;
        }
        /* icon_chevron_left */
        if (!icon_chevron_left) {
            icon_chevron_left = &icon_chevron_left_data;
        }
        /* icon_chevron_right */
        if (!icon_chevron_right) {
            icon_chevron_right = &icon_chevron_right_data;
        }
        /* icon_chevron_up */
        if (!icon_chevron_up) {
            icon_chevron_up = &icon_chevron_up_data;
        }
        /* icon_clock */
        if (!icon_clock) {
            icon_clock = &icon_clock_data;
        }
        /* icon_close */
        if (!icon_close) {
            icon_close = &icon_close_data;
        }
        /* icon_download */
        if (!icon_download) {
            icon_download = &icon_download_data;
        }
        /* icon_edit */
        if (!icon_edit) {
            icon_edit = &icon_edit_data;
        }
        /* icon_heart */
        if (!icon_heart) {
            icon_heart = &icon_heart_data;
        }
        /* icon_home */
        if (!icon_home) {
            icon_home = &icon_home_data;
        }
        /* icon_info */
        if (!icon_info) {
            icon_info = &icon_info_data;
        }
        /* icon_lock */
        if (!icon_lock) {
            icon_lock = &icon_lock_data;
        }
        /* icon_mail */
        if (!icon_mail) {
            icon_mail = &icon_mail_data;
        }
        /* icon_menu */
        if (!icon_menu) {
            icon_menu = &icon_menu_data;
        }
        /* icon_minus */
        if (!icon_minus) {
            icon_minus = &icon_minus_data;
        }
        /* icon_moon */
        if (!icon_moon) {
            icon_moon = &icon_moon_data;
        }
        /* icon_pause */
        if (!icon_pause) {
            icon_pause = &icon_pause_data;
        }
        /* icon_play */
        if (!icon_play) {
            icon_play = &icon_play_data;
        }
        /* icon_plus */
        if (!icon_plus) {
            icon_plus = &icon_plus_data;
        }
        /* icon_power */
        if (!icon_power) {
            icon_power = &icon_power_data;
        }
        /* icon_refresh */
        if (!icon_refresh) {
            icon_refresh = &icon_refresh_data;
        }
        /* icon_search */
        if (!icon_search) {
            icon_search = &icon_search_data;
        }
        /* icon_settings */
        if (!icon_settings) {
            icon_settings = &icon_settings_data;
        }
        /* icon_signal */
        if (!icon_signal) {
            icon_signal = &icon_signal_data;
        }
        /* icon_star */
        if (!icon_star) {
            icon_star = &icon_star_data;
        }
        /* icon_sun */
        if (!icon_sun) {
            icon_sun = &icon_sun_data;
        }
        /* icon_trash */
        if (!icon_trash) {
            icon_trash = &icon_trash_data;
        }
        /* icon_unlock */
        if (!icon_unlock) {
            icon_unlock = &icon_unlock_data;
        }
        /* icon_upload */
        if (!icon_upload) {
            icon_upload = &icon_upload_data;
        }
        /* icon_user */
        if (!icon_user) {
            icon_user = &icon_user_data;
        }
        /* icon_volume */
        if (!icon_volume) {
            icon_volume = &icon_volume_data;
        }
        /* icon_wifi */
        if (!icon_wifi) {
            icon_wifi = &icon_wifi_data;
        }
        /* icon_wifi_high */
        if (!icon_wifi_high) {
            icon_wifi_high = &icon_wifi_high_data;
        }
        /* icon_wifi_low */
        if (!icon_wifi_low) {
            icon_wifi_low = &icon_wifi_low_data;
        }
        /* icon_wifi_zero */
        if (!icon_wifi_zero) {
            icon_wifi_zero = &icon_wifi_zero_data;
        }
    }
    #endif

    /*----------------
     * Global styles
     *----------------*/

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_screen_light);
        lv_style_init(&style_screen_dark);
        lv_style_init(&style_panel_light);
        lv_style_init(&style_panel_dark);
        lv_style_init(&style_text_accent);
        lv_style_init(&style_text_muted);
        lv_style_init(&style_scrollbar);
        lv_style_init(&style_matcha_screen);
        lv_style_init(&style_matcha_card);
        lv_style_init(&style_matcha_surface);
        lv_style_init(&style_text_danger);
        lv_style_init(&style_text_title);
        lv_style_init(&style_matcha_primary_action);
        lv_style_init(&style_matcha_primary_pressed);
        lv_style_init(&style_matcha_secondary_action);

        lv_style_set_bg_color(&style_screen_light, COLOR_LIGHT_BG);
        lv_style_set_bg_opa(&style_screen_light, (255 * 100 / 100));
        lv_style_set_text_color(&style_screen_light, COLOR_LIGHT_TEXT);
        lv_style_set_text_font(&style_screen_light, font_body);
        lv_style_set_bg_color(&style_screen_dark, COLOR_DARK_BG);
        lv_style_set_bg_opa(&style_screen_dark, (255 * 100 / 100));
        lv_style_set_text_color(&style_screen_dark, COLOR_DARK_TEXT);
        lv_style_set_text_font(&style_screen_dark, font_body);
        lv_style_set_bg_color(&style_panel_light, COLOR_LIGHT_PANEL);
        lv_style_set_bg_opa(&style_panel_light, (255 * 100 / 100));
        lv_style_set_border_color(&style_panel_light, COLOR_LIGHT_TEXT);
        lv_style_set_border_opa(&style_panel_light, (255 * 20 / 100));
        lv_style_set_border_width(&style_panel_light, BORDER_WIDTH);
        lv_style_set_text_color(&style_panel_light, COLOR_LIGHT_TEXT);
        lv_style_set_pad_all(&style_panel_light, SPACE_MD);
        lv_style_set_radius(&style_panel_light, RADIUS_DEFAULT);
        lv_style_set_bg_color(&style_panel_dark, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_panel_dark, (255 * 100 / 100));
        lv_style_set_border_color(&style_panel_dark, COLOR_DARK_TEXT);
        lv_style_set_border_opa(&style_panel_dark, (255 * 20 / 100));
        lv_style_set_border_width(&style_panel_dark, BORDER_WIDTH);
        lv_style_set_text_color(&style_panel_dark, COLOR_DARK_TEXT);
        lv_style_set_pad_all(&style_panel_dark, SPACE_MD);
        lv_style_set_radius(&style_panel_dark, RADIUS_DEFAULT);
        lv_style_set_text_color(&style_text_accent, COLOR_ACCENT);
        lv_style_set_text_opa(&style_text_muted, (255 * 60 / 100));
        lv_style_set_width(&style_scrollbar, SPACE_SM);
        lv_style_set_radius(&style_scrollbar, SPACE_SM);
        lv_style_set_bg_color(&style_scrollbar, COLOR_TRACK);
        lv_style_set_bg_opa(&style_scrollbar, (255 * 80 / 100));
        lv_style_set_pad_all(&style_scrollbar, SPACE_SM);
        lv_style_set_bg_color(&style_matcha_screen, COLOR_DARK_BG);
        lv_style_set_bg_opa(&style_matcha_screen, (255 * 100 / 100));
        lv_style_set_text_color(&style_matcha_screen, COLOR_DARK_TEXT);
        lv_style_set_text_font(&style_matcha_screen, font_cn);
        lv_style_set_bg_color(&style_matcha_card, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_matcha_card, (255 * 100 / 100));
        lv_style_set_radius(&style_matcha_card, RADIUS_DEFAULT);
        lv_style_set_border_width(&style_matcha_card, 0);
        lv_style_set_pad_all(&style_matcha_card, SPACE_MD);
        lv_style_set_text_color(&style_matcha_card, COLOR_DARK_TEXT);
        lv_style_set_text_font(&style_matcha_card, font_cn);
        lv_style_set_bg_color(&style_matcha_surface, COLOR_DARK_SURFACE);
        lv_style_set_bg_opa(&style_matcha_surface, (255 * 100 / 100));
        lv_style_set_radius(&style_matcha_surface, RADIUS_DEFAULT);
        lv_style_set_border_width(&style_matcha_surface, 0);
        lv_style_set_pad_all(&style_matcha_surface, SPACE_MD);
        lv_style_set_text_color(&style_matcha_surface, COLOR_DARK_TEXT);
        lv_style_set_text_font(&style_matcha_surface, font_cn);
        lv_style_set_text_color(&style_text_danger, COLOR_DANGER);
        lv_style_set_text_font(&style_text_title, font_cn);
        lv_style_set_text_color(&style_text_title, COLOR_DARK_TEXT);
        lv_style_set_bg_color(&style_matcha_primary_action, COLOR_ACCENT);
        lv_style_set_bg_opa(&style_matcha_primary_action, (255 * 100 / 100));
        lv_style_set_radius(&style_matcha_primary_action, 16);
        lv_style_set_border_width(&style_matcha_primary_action, 0);
        lv_style_set_shadow_width(&style_matcha_primary_action, 0);
        lv_style_set_text_color(&style_matcha_primary_action, COLOR_ACCENT_TEXT);
        lv_style_set_bg_color(&style_matcha_primary_pressed, lv_color_hex(0x91C978));
        lv_style_set_bg_opa(&style_matcha_primary_pressed, (255 * 100 / 100));
        lv_style_set_bg_color(&style_matcha_secondary_action, COLOR_CHIP);
        lv_style_set_bg_opa(&style_matcha_secondary_action, (255 * 100 / 100));
        lv_style_set_radius(&style_matcha_secondary_action, 14);
        lv_style_set_border_width(&style_matcha_secondary_action, 1);
        lv_style_set_border_color(&style_matcha_secondary_action, COLOR_TRACK);
        lv_style_set_border_opa(&style_matcha_secondary_action, (255 * 75 / 100));
        lv_style_set_shadow_width(&style_matcha_secondary_action, 0);
        lv_style_set_text_color(&style_matcha_secondary_action, COLOR_DARK_TEXT);

        style_inited = true;
    }

    /*----------------
     * Subjects
     *----------------*/
    lv_subject_init_int(&subject_theme_dark, 1);
    lv_subject_set_min_value_int(&subject_theme_dark, 0);
    lv_subject_set_max_value_int(&subject_theme_dark, 1);
    lv_subject_init_int(&subject_show_keyboard, 0);
    lv_subject_init_int(&subject_mode_selected, 1);
    lv_subject_set_min_value_int(&subject_mode_selected, 1);
    lv_subject_set_max_value_int(&subject_mode_selected, 6);
    lv_subject_init_int(&subject_edit_mode, 1);
    lv_subject_set_min_value_int(&subject_edit_mode, 1);
    lv_subject_set_max_value_int(&subject_edit_mode, 6);
    lv_subject_init_int(&subject_edit_target, 0);
    lv_subject_set_min_value_int(&subject_edit_target, 0);
    lv_subject_set_max_value_int(&subject_edit_target, 3);
    lv_subject_init_int(&subject_calib_tab, 0);
    lv_subject_set_min_value_int(&subject_calib_tab, 0);
    lv_subject_set_max_value_int(&subject_calib_tab, 2);
    lv_subject_init_int(&subject_scale_step, 1);
    lv_subject_set_min_value_int(&subject_scale_step, 1);
    lv_subject_set_max_value_int(&subject_scale_step, 3);
    lv_subject_init_int(&subject_cup_present, 1);
    lv_subject_set_min_value_int(&subject_cup_present, 0);
    lv_subject_set_max_value_int(&subject_cup_present, 1);
    lv_subject_init_int(&subject_pan_present, 1);
    lv_subject_set_min_value_int(&subject_pan_present, 0);
    lv_subject_set_max_value_int(&subject_pan_present, 1);
    lv_subject_init_int(&subject_scale_calibrated, 1);
    lv_subject_set_min_value_int(&subject_scale_calibrated, 0);
    lv_subject_set_max_value_int(&subject_scale_calibrated, 1);
    lv_subject_init_int(&subject_alert, 0);
    lv_subject_set_min_value_int(&subject_alert, 0);
    lv_subject_set_max_value_int(&subject_alert, 1);
    lv_subject_init_int(&subject_work_visible, 0);
    lv_subject_set_min_value_int(&subject_work_visible, 0);
    lv_subject_set_max_value_int(&subject_work_visible, 1);
    lv_subject_init_int(&subject_work_running, 1);
    lv_subject_set_min_value_int(&subject_work_running, 0);
    lv_subject_set_max_value_int(&subject_work_running, 1);
    lv_subject_init_int(&subject_work_stage, 1);
    lv_subject_set_min_value_int(&subject_work_stage, 1);
    lv_subject_set_max_value_int(&subject_work_stage, 3);
    lv_subject_init_int(&subject_show_stage_water, 1);
    lv_subject_set_min_value_int(&subject_show_stage_water, 0);
    lv_subject_set_max_value_int(&subject_show_stage_water, 1);
    lv_subject_init_int(&subject_show_stage_powder, 0);
    lv_subject_set_min_value_int(&subject_show_stage_powder, 0);
    lv_subject_set_max_value_int(&subject_show_stage_powder, 1);
    lv_subject_init_int(&subject_show_stage_stir, 0);
    lv_subject_set_min_value_int(&subject_show_stage_stir, 0);
    lv_subject_set_max_value_int(&subject_show_stage_stir, 1);
    lv_subject_init_int(&subject_show_tip, 0);
    lv_subject_set_min_value_int(&subject_show_tip, 0);
    lv_subject_set_max_value_int(&subject_show_tip, 1);
    lv_subject_init_int(&subject_show_refill, 0);
    lv_subject_set_min_value_int(&subject_show_refill, 0);
    lv_subject_set_max_value_int(&subject_show_refill, 1);
    lv_subject_init_int(&subject_show_update, 0);
    lv_subject_set_min_value_int(&subject_show_update, 0);
    lv_subject_set_max_value_int(&subject_show_update, 1);
    lv_subject_init_int(&subject_show_calib_water, 1);
    lv_subject_set_min_value_int(&subject_show_calib_water, 0);
    lv_subject_set_max_value_int(&subject_show_calib_water, 1);
    lv_subject_init_int(&subject_show_calib_powder, 0);
    lv_subject_set_min_value_int(&subject_show_calib_powder, 0);
    lv_subject_set_max_value_int(&subject_show_calib_powder, 1);
    lv_subject_init_int(&subject_show_calib_scale, 0);
    lv_subject_set_min_value_int(&subject_show_calib_scale, 0);
    lv_subject_set_max_value_int(&subject_show_calib_scale, 1);
    lv_subject_init_int(&subject_scale_step1, 1);
    lv_subject_set_min_value_int(&subject_scale_step1, 0);
    lv_subject_set_max_value_int(&subject_scale_step1, 1);
    lv_subject_init_int(&subject_scale_step2, 0);
    lv_subject_set_min_value_int(&subject_scale_step2, 0);
    lv_subject_set_max_value_int(&subject_scale_step2, 1);
    lv_subject_init_int(&subject_scale_step3, 0);
    lv_subject_set_min_value_int(&subject_scale_step3, 0);
    lv_subject_set_max_value_int(&subject_scale_step3, 1);
    static char subject_wifi_ssid_buf[UI_SUBJECT_STRING_LENGTH];
    static char subject_wifi_ssid_prev_buf[UI_SUBJECT_STRING_LENGTH];
    lv_subject_init_string(&subject_wifi_ssid,
                           subject_wifi_ssid_buf,
                           subject_wifi_ssid_prev_buf,
                           UI_SUBJECT_STRING_LENGTH,
                           "AUTATA-Shop"
                          );
    static char subject_wifi_ip_buf[UI_SUBJECT_STRING_LENGTH];
    static char subject_wifi_ip_prev_buf[UI_SUBJECT_STRING_LENGTH];
    lv_subject_init_string(&subject_wifi_ip,
                           subject_wifi_ip_buf,
                           subject_wifi_ip_prev_buf,
                           UI_SUBJECT_STRING_LENGTH,
                           "0.0.0.0"
                          );
    static char subject_calib_time_buf[UI_SUBJECT_STRING_LENGTH];
    static char subject_calib_time_prev_buf[UI_SUBJECT_STRING_LENGTH];
    lv_subject_init_string(&subject_calib_time,
                           subject_calib_time_buf,
                           subject_calib_time_prev_buf,
                           UI_SUBJECT_STRING_LENGTH,
                           "2026-02-19 12:00"
                          );
    lv_subject_init_int(&subject_r1_water_g, 120);
    lv_subject_set_min_value_int(&subject_r1_water_g, 10);
    lv_subject_set_max_value_int(&subject_r1_water_g, 160);
    lv_subject_init_int(&subject_r1_water_dg, 0);
    lv_subject_set_min_value_int(&subject_r1_water_dg, 0);
    lv_subject_set_max_value_int(&subject_r1_water_dg, 9);
    lv_subject_init_int(&subject_r1_powder_g, 5);
    lv_subject_set_min_value_int(&subject_r1_powder_g, 0);
    lv_subject_set_max_value_int(&subject_r1_powder_g, 16);
    lv_subject_init_int(&subject_r1_powder_dg, 0);
    lv_subject_set_min_value_int(&subject_r1_powder_dg, 0);
    lv_subject_set_max_value_int(&subject_r1_powder_dg, 9);
    lv_subject_init_int(&subject_r1_temp, 70);
    lv_subject_set_min_value_int(&subject_r1_temp, 20);
    lv_subject_set_max_value_int(&subject_r1_temp, 80);
    lv_subject_init_int(&subject_r1_s1_t, 10);
    lv_subject_set_min_value_int(&subject_r1_s1_t, 0);
    lv_subject_set_max_value_int(&subject_r1_s1_t, 300);
    lv_subject_init_int(&subject_r1_s1_s, 40);
    lv_subject_set_min_value_int(&subject_r1_s1_s, 0);
    lv_subject_set_max_value_int(&subject_r1_s1_s, 100);
    lv_subject_init_int(&subject_r1_s2_t, 30);
    lv_subject_set_min_value_int(&subject_r1_s2_t, 0);
    lv_subject_set_max_value_int(&subject_r1_s2_t, 300);
    lv_subject_init_int(&subject_r1_s2_s, 80);
    lv_subject_set_min_value_int(&subject_r1_s2_s, 0);
    lv_subject_set_max_value_int(&subject_r1_s2_s, 100);
    lv_subject_init_int(&subject_r1_s3_t, 15);
    lv_subject_set_min_value_int(&subject_r1_s3_t, 0);
    lv_subject_set_max_value_int(&subject_r1_s3_t, 300);
    lv_subject_init_int(&subject_r1_s3_s, 50);
    lv_subject_set_min_value_int(&subject_r1_s3_s, 0);
    lv_subject_set_max_value_int(&subject_r1_s3_s, 100);
    lv_subject_init_int(&subject_r2_water_g, 150);
    lv_subject_set_min_value_int(&subject_r2_water_g, 10);
    lv_subject_set_max_value_int(&subject_r2_water_g, 160);
    lv_subject_init_int(&subject_r2_water_dg, 0);
    lv_subject_set_min_value_int(&subject_r2_water_dg, 0);
    lv_subject_set_max_value_int(&subject_r2_water_dg, 9);
    lv_subject_init_int(&subject_r2_powder_g, 6);
    lv_subject_set_min_value_int(&subject_r2_powder_g, 0);
    lv_subject_set_max_value_int(&subject_r2_powder_g, 16);
    lv_subject_init_int(&subject_r2_powder_dg, 0);
    lv_subject_set_min_value_int(&subject_r2_powder_dg, 0);
    lv_subject_set_max_value_int(&subject_r2_powder_dg, 9);
    lv_subject_init_int(&subject_r2_temp, 75);
    lv_subject_set_min_value_int(&subject_r2_temp, 20);
    lv_subject_set_max_value_int(&subject_r2_temp, 80);
    lv_subject_init_int(&subject_r2_s1_t, 10);
    lv_subject_set_min_value_int(&subject_r2_s1_t, 0);
    lv_subject_set_max_value_int(&subject_r2_s1_t, 300);
    lv_subject_init_int(&subject_r2_s1_s, 50);
    lv_subject_set_min_value_int(&subject_r2_s1_s, 0);
    lv_subject_set_max_value_int(&subject_r2_s1_s, 100);
    lv_subject_init_int(&subject_r2_s2_t, 35);
    lv_subject_set_min_value_int(&subject_r2_s2_t, 0);
    lv_subject_set_max_value_int(&subject_r2_s2_t, 300);
    lv_subject_init_int(&subject_r2_s2_s, 85);
    lv_subject_set_min_value_int(&subject_r2_s2_s, 0);
    lv_subject_set_max_value_int(&subject_r2_s2_s, 100);
    lv_subject_init_int(&subject_r2_s3_t, 15);
    lv_subject_set_min_value_int(&subject_r2_s3_t, 0);
    lv_subject_set_max_value_int(&subject_r2_s3_t, 300);
    lv_subject_init_int(&subject_r2_s3_s, 55);
    lv_subject_set_min_value_int(&subject_r2_s3_s, 0);
    lv_subject_set_max_value_int(&subject_r2_s3_s, 100);
    lv_subject_init_int(&subject_r3_water_g, 100);
    lv_subject_set_min_value_int(&subject_r3_water_g, 10);
    lv_subject_set_max_value_int(&subject_r3_water_g, 160);
    lv_subject_init_int(&subject_r3_water_dg, 0);
    lv_subject_set_min_value_int(&subject_r3_water_dg, 0);
    lv_subject_set_max_value_int(&subject_r3_water_dg, 9);
    lv_subject_init_int(&subject_r3_powder_g, 4);
    lv_subject_set_min_value_int(&subject_r3_powder_g, 0);
    lv_subject_set_max_value_int(&subject_r3_powder_g, 16);
    lv_subject_init_int(&subject_r3_powder_dg, 0);
    lv_subject_set_min_value_int(&subject_r3_powder_dg, 0);
    lv_subject_set_max_value_int(&subject_r3_powder_dg, 9);
    lv_subject_init_int(&subject_r3_temp, 65);
    lv_subject_set_min_value_int(&subject_r3_temp, 20);
    lv_subject_set_max_value_int(&subject_r3_temp, 80);
    lv_subject_init_int(&subject_r3_s1_t, 8);
    lv_subject_set_min_value_int(&subject_r3_s1_t, 0);
    lv_subject_set_max_value_int(&subject_r3_s1_t, 300);
    lv_subject_init_int(&subject_r3_s1_s, 35);
    lv_subject_set_min_value_int(&subject_r3_s1_s, 0);
    lv_subject_set_max_value_int(&subject_r3_s1_s, 100);
    lv_subject_init_int(&subject_r3_s2_t, 25);
    lv_subject_set_min_value_int(&subject_r3_s2_t, 0);
    lv_subject_set_max_value_int(&subject_r3_s2_t, 300);
    lv_subject_init_int(&subject_r3_s2_s, 75);
    lv_subject_set_min_value_int(&subject_r3_s2_s, 0);
    lv_subject_set_max_value_int(&subject_r3_s2_s, 100);
    lv_subject_init_int(&subject_r3_s3_t, 12);
    lv_subject_set_min_value_int(&subject_r3_s3_t, 0);
    lv_subject_set_max_value_int(&subject_r3_s3_t, 300);
    lv_subject_init_int(&subject_r3_s3_s, 45);
    lv_subject_set_min_value_int(&subject_r3_s3_s, 0);
    lv_subject_set_max_value_int(&subject_r3_s3_s, 100);
    lv_subject_init_int(&subject_r4_water_g, 160);
    lv_subject_set_min_value_int(&subject_r4_water_g, 10);
    lv_subject_set_max_value_int(&subject_r4_water_g, 160);
    lv_subject_init_int(&subject_r4_water_dg, 0);
    lv_subject_set_min_value_int(&subject_r4_water_dg, 0);
    lv_subject_set_max_value_int(&subject_r4_water_dg, 9);
    lv_subject_init_int(&subject_r4_powder_g, 8);
    lv_subject_set_min_value_int(&subject_r4_powder_g, 0);
    lv_subject_set_max_value_int(&subject_r4_powder_g, 16);
    lv_subject_init_int(&subject_r4_powder_dg, 0);
    lv_subject_set_min_value_int(&subject_r4_powder_dg, 0);
    lv_subject_set_max_value_int(&subject_r4_powder_dg, 9);
    lv_subject_init_int(&subject_r4_temp, 80);
    lv_subject_set_min_value_int(&subject_r4_temp, 20);
    lv_subject_set_max_value_int(&subject_r4_temp, 80);
    lv_subject_init_int(&subject_r4_s1_t, 12);
    lv_subject_set_min_value_int(&subject_r4_s1_t, 0);
    lv_subject_set_max_value_int(&subject_r4_s1_t, 300);
    lv_subject_init_int(&subject_r4_s1_s, 60);
    lv_subject_set_min_value_int(&subject_r4_s1_s, 0);
    lv_subject_set_max_value_int(&subject_r4_s1_s, 100);
    lv_subject_init_int(&subject_r4_s2_t, 40);
    lv_subject_set_min_value_int(&subject_r4_s2_t, 0);
    lv_subject_set_max_value_int(&subject_r4_s2_t, 300);
    lv_subject_init_int(&subject_r4_s2_s, 90);
    lv_subject_set_min_value_int(&subject_r4_s2_s, 0);
    lv_subject_set_max_value_int(&subject_r4_s2_s, 100);
    lv_subject_init_int(&subject_r4_s3_t, 20);
    lv_subject_set_min_value_int(&subject_r4_s3_t, 0);
    lv_subject_set_max_value_int(&subject_r4_s3_t, 300);
    lv_subject_init_int(&subject_r4_s3_s, 60);
    lv_subject_set_min_value_int(&subject_r4_s3_s, 0);
    lv_subject_set_max_value_int(&subject_r4_s3_s, 100);
    lv_subject_init_int(&subject_r5_water_g, 90);
    lv_subject_set_min_value_int(&subject_r5_water_g, 10);
    lv_subject_set_max_value_int(&subject_r5_water_g, 160);
    lv_subject_init_int(&subject_r5_water_dg, 0);
    lv_subject_set_min_value_int(&subject_r5_water_dg, 0);
    lv_subject_set_max_value_int(&subject_r5_water_dg, 9);
    lv_subject_init_int(&subject_r5_powder_g, 3);
    lv_subject_set_min_value_int(&subject_r5_powder_g, 0);
    lv_subject_set_max_value_int(&subject_r5_powder_g, 16);
    lv_subject_init_int(&subject_r5_powder_dg, 5);
    lv_subject_set_min_value_int(&subject_r5_powder_dg, 0);
    lv_subject_set_max_value_int(&subject_r5_powder_dg, 9);
    lv_subject_init_int(&subject_r5_temp, 60);
    lv_subject_set_min_value_int(&subject_r5_temp, 20);
    lv_subject_set_max_value_int(&subject_r5_temp, 80);
    lv_subject_init_int(&subject_r5_s1_t, 8);
    lv_subject_set_min_value_int(&subject_r5_s1_t, 0);
    lv_subject_set_max_value_int(&subject_r5_s1_t, 300);
    lv_subject_init_int(&subject_r5_s1_s, 30);
    lv_subject_set_min_value_int(&subject_r5_s1_s, 0);
    lv_subject_set_max_value_int(&subject_r5_s1_s, 100);
    lv_subject_init_int(&subject_r5_s2_t, 20);
    lv_subject_set_min_value_int(&subject_r5_s2_t, 0);
    lv_subject_set_max_value_int(&subject_r5_s2_t, 300);
    lv_subject_init_int(&subject_r5_s2_s, 70);
    lv_subject_set_min_value_int(&subject_r5_s2_s, 0);
    lv_subject_set_max_value_int(&subject_r5_s2_s, 100);
    lv_subject_init_int(&subject_r5_s3_t, 10);
    lv_subject_set_min_value_int(&subject_r5_s3_t, 0);
    lv_subject_set_max_value_int(&subject_r5_s3_t, 300);
    lv_subject_init_int(&subject_r5_s3_s, 40);
    lv_subject_set_min_value_int(&subject_r5_s3_s, 0);
    lv_subject_set_max_value_int(&subject_r5_s3_s, 100);
    lv_subject_init_int(&subject_r6_water_g, 130);
    lv_subject_set_min_value_int(&subject_r6_water_g, 10);
    lv_subject_set_max_value_int(&subject_r6_water_g, 160);
    lv_subject_init_int(&subject_r6_water_dg, 0);
    lv_subject_set_min_value_int(&subject_r6_water_dg, 0);
    lv_subject_set_max_value_int(&subject_r6_water_dg, 9);
    lv_subject_init_int(&subject_r6_powder_g, 5);
    lv_subject_set_min_value_int(&subject_r6_powder_g, 0);
    lv_subject_set_max_value_int(&subject_r6_powder_g, 16);
    lv_subject_init_int(&subject_r6_powder_dg, 5);
    lv_subject_set_min_value_int(&subject_r6_powder_dg, 0);
    lv_subject_set_max_value_int(&subject_r6_powder_dg, 9);
    lv_subject_init_int(&subject_r6_temp, 72);
    lv_subject_set_min_value_int(&subject_r6_temp, 20);
    lv_subject_set_max_value_int(&subject_r6_temp, 80);
    lv_subject_init_int(&subject_r6_s1_t, 10);
    lv_subject_set_min_value_int(&subject_r6_s1_t, 0);
    lv_subject_set_max_value_int(&subject_r6_s1_t, 300);
    lv_subject_init_int(&subject_r6_s1_s, 45);
    lv_subject_set_min_value_int(&subject_r6_s1_s, 0);
    lv_subject_set_max_value_int(&subject_r6_s1_s, 100);
    lv_subject_init_int(&subject_r6_s2_t, 30);
    lv_subject_set_min_value_int(&subject_r6_s2_t, 0);
    lv_subject_set_max_value_int(&subject_r6_s2_t, 300);
    lv_subject_init_int(&subject_r6_s2_s, 80);
    lv_subject_set_min_value_int(&subject_r6_s2_s, 0);
    lv_subject_set_max_value_int(&subject_r6_s2_s, 100);
    lv_subject_init_int(&subject_r6_s3_t, 15);
    lv_subject_set_min_value_int(&subject_r6_s3_t, 0);
    lv_subject_set_max_value_int(&subject_r6_s3_t, 300);
    lv_subject_init_int(&subject_r6_s3_s, 50);
    lv_subject_set_min_value_int(&subject_r6_s3_s, 0);
    lv_subject_set_max_value_int(&subject_r6_s3_s, 100);
    static char subject_about_model_buf[UI_SUBJECT_STRING_LENGTH];
    static char subject_about_model_prev_buf[UI_SUBJECT_STRING_LENGTH];
    lv_subject_init_string(&subject_about_model,
                           subject_about_model_buf,
                           subject_about_model_prev_buf,
                           UI_SUBJECT_STRING_LENGTH,
                           "AUTATA Matcha Bar"
                          );
    static char subject_about_fw_buf[UI_SUBJECT_STRING_LENGTH];
    static char subject_about_fw_prev_buf[UI_SUBJECT_STRING_LENGTH];
    lv_subject_init_string(&subject_about_fw,
                           subject_about_fw_buf,
                           subject_about_fw_prev_buf,
                           UI_SUBJECT_STRING_LENGTH,
                           "UI 1.0.0"
                          );
    static char subject_about_sn_buf[UI_SUBJECT_STRING_LENGTH];
    static char subject_about_sn_prev_buf[UI_SUBJECT_STRING_LENGTH];
    lv_subject_init_string(&subject_about_sn,
                           subject_about_sn_buf,
                           subject_about_sn_prev_buf,
                           UI_SUBJECT_STRING_LENGTH,
                           "SN-2026-0001"
                          );
    lv_subject_init_int(&subject_water_now_g, 0);
    lv_subject_init_int(&subject_water_now_dg, 0);
    lv_subject_set_min_value_int(&subject_water_now_dg, 0);
    lv_subject_set_max_value_int(&subject_water_now_dg, 9);
    lv_subject_init_int(&subject_powder_now_g, 0);
    lv_subject_init_int(&subject_powder_now_dg, 0);
    lv_subject_set_min_value_int(&subject_powder_now_dg, 0);
    lv_subject_set_max_value_int(&subject_powder_now_dg, 9);
    lv_subject_init_int(&subject_total_g, 0);
    lv_subject_init_int(&subject_total_dg, 0);
    lv_subject_set_min_value_int(&subject_total_dg, 0);
    lv_subject_set_max_value_int(&subject_total_dg, 9);
    lv_subject_init_int(&subject_stir_progress, 0);
    lv_subject_set_min_value_int(&subject_stir_progress, 0);
    lv_subject_set_max_value_int(&subject_stir_progress, 100);
    lv_subject_init_int(&subject_stir_remain_s, 0);
    static char subject_stage_name_buf[UI_SUBJECT_STRING_LENGTH];
    static char subject_stage_name_prev_buf[UI_SUBJECT_STRING_LENGTH];
    lv_subject_init_string(&subject_stage_name,
                           subject_stage_name_buf,
                           subject_stage_name_prev_buf,
                           UI_SUBJECT_STRING_LENGTH,
                           "出水"
                          );
    static char subject_stage_unit_buf[UI_SUBJECT_STRING_LENGTH];
    static char subject_stage_unit_prev_buf[UI_SUBJECT_STRING_LENGTH];
    lv_subject_init_string(&subject_stage_unit,
                           subject_stage_unit_buf,
                           subject_stage_unit_prev_buf,
                           UI_SUBJECT_STRING_LENGTH,
                           "g"
                          );
    lv_subject_init_int(&subject_stage_cur_g, 0);
    lv_subject_init_int(&subject_stage_cur_dg, 0);
    lv_subject_set_min_value_int(&subject_stage_cur_dg, 0);
    lv_subject_set_max_value_int(&subject_stage_cur_dg, 9);
    lv_subject_init_int(&subject_stage_target_g, 0);
    lv_subject_init_int(&subject_stage_target_dg, 0);
    lv_subject_set_min_value_int(&subject_stage_target_dg, 0);
    lv_subject_set_max_value_int(&subject_stage_target_dg, 9);
    lv_subject_init_int(&subject_stage_progress, 0);
    lv_subject_set_min_value_int(&subject_stage_progress, 0);
    lv_subject_set_max_value_int(&subject_stage_progress, 100);
    lv_subject_init_int(&subject_prog_water, 0);
    lv_subject_set_min_value_int(&subject_prog_water, 0);
    lv_subject_set_max_value_int(&subject_prog_water, 100);
    lv_subject_init_int(&subject_prog_powder, 0);
    lv_subject_set_min_value_int(&subject_prog_powder, 0);
    lv_subject_set_max_value_int(&subject_prog_powder, 100);
    lv_subject_init_int(&subject_prog_stir, 0);
    lv_subject_set_min_value_int(&subject_prog_stir, 0);
    lv_subject_set_max_value_int(&subject_prog_stir, 100);
    lv_subject_init_int(&subject_stage_frac_visible, 1);
    lv_subject_set_min_value_int(&subject_stage_frac_visible, 0);
    lv_subject_set_max_value_int(&subject_stage_frac_visible, 1);
    lv_subject_init_int(&subject_scale_weight_g, 0);
    lv_subject_init_int(&subject_scale_weight_dg, 0);
    lv_subject_set_min_value_int(&subject_scale_weight_dg, 0);
    lv_subject_set_max_value_int(&subject_scale_weight_dg, 9);
    lv_subject_init_int(&subject_wifi_scanned, 0);
    lv_subject_set_min_value_int(&subject_wifi_scanned, 0);
    lv_subject_set_max_value_int(&subject_wifi_scanned, 1);
    lv_subject_init_int(&subject_calib_water_step, 1);
    lv_subject_set_min_value_int(&subject_calib_water_step, 1);
    lv_subject_set_max_value_int(&subject_calib_water_step, 3);
    lv_subject_init_int(&subject_calib_powder_step, 1);
    lv_subject_set_min_value_int(&subject_calib_powder_step, 1);
    lv_subject_set_max_value_int(&subject_calib_powder_step, 3);
    lv_subject_init_int(&subject_wifi_connected, 0);
    lv_subject_set_min_value_int(&subject_wifi_connected, 0);
    lv_subject_set_max_value_int(&subject_wifi_connected, 1);
    lv_subject_init_int(&subject_wifi_rssi, -65);

    /*----------------
     * Translations
     *----------------*/

    #ifndef LV_EDITOR_PREVIEW
        lv_translation_add_static(translation_languages, translation_tags, translation_texts);
        lv_translation_set_language(translation_languages[0]);
    #endif

#if defined(LV_USE_XML) && LV_USE_XML
    /* Register widgets */

    /* Check all fonts / default if needed. This prevents fonts that are used in one target but
       defined in another from causing assertion failures during rendering of the Preview. */
    check_font(&font_sym_nl, "font_sym_nl");
    check_font(&font_sym_bs, "font_sym_bs");
    check_font(&font_sym_kb, "font_sym_kb");
    check_font(&font_sym_ud, "font_sym_ud");
    check_font(&font_sym_lr, "font_sym_lr");
    check_font(&font_body_symbols, "font_body_symbols");
    check_font(&font_body, "font_body");
    check_font(&font_h5, "font_h5");
    check_font(&font_h4, "font_h4");
    check_font(&font_h3, "font_h3");
    check_font(&font_h2, "font_h2");
    check_font(&font_h1, "font_h1");
    check_font(&font_num_sm, "font_num_sm");
    check_font(&font_num, "font_num");
    check_font(&font_num_lg, "font_num_lg");
    check_font(&font_cn, "font_cn");
    check_font(&font_cn_sm, "font_cn_sm");
    check_font(&font_cn_title, "font_cn_title");
    check_font(&font_cn_action, "font_cn_action");

    /* Register fonts */
    lv_xml_register_font(NULL, "font_sym_nl", font_sym_nl);
    lv_xml_register_font(NULL, "font_sym_bs", font_sym_bs);
    lv_xml_register_font(NULL, "font_sym_kb", font_sym_kb);
    lv_xml_register_font(NULL, "font_sym_ud", font_sym_ud);
    lv_xml_register_font(NULL, "font_sym_lr", font_sym_lr);
    lv_xml_register_font(NULL, "font_body_symbols", font_body_symbols);
    lv_xml_register_font(NULL, "font_body", font_body);
    lv_xml_register_font(NULL, "font_h5", font_h5);
    lv_xml_register_font(NULL, "font_h4", font_h4);
    lv_xml_register_font(NULL, "font_h3", font_h3);
    lv_xml_register_font(NULL, "font_h2", font_h2);
    lv_xml_register_font(NULL, "font_h1", font_h1);
    lv_xml_register_font(NULL, "font_num_sm", font_num_sm);
    lv_xml_register_font(NULL, "font_num", font_num);
    lv_xml_register_font(NULL, "font_num_lg", font_num_lg);
    lv_xml_register_font(NULL, "font_cn", font_cn);
    lv_xml_register_font(NULL, "font_cn_sm", font_cn_sm);
    lv_xml_register_font(NULL, "font_cn_title", font_cn_title);
    lv_xml_register_font(NULL, "font_cn_action", font_cn_action);

    /* Register subjects */
    lv_xml_register_subject(NULL, "subject_theme_dark", &subject_theme_dark);
    lv_xml_register_subject(NULL, "subject_show_keyboard", &subject_show_keyboard);
    lv_xml_register_subject(NULL, "subject_mode_selected", &subject_mode_selected);
    lv_xml_register_subject(NULL, "subject_edit_mode", &subject_edit_mode);
    lv_xml_register_subject(NULL, "subject_edit_target", &subject_edit_target);
    lv_xml_register_subject(NULL, "subject_calib_tab", &subject_calib_tab);
    lv_xml_register_subject(NULL, "subject_scale_step", &subject_scale_step);
    lv_xml_register_subject(NULL, "subject_cup_present", &subject_cup_present);
    lv_xml_register_subject(NULL, "subject_pan_present", &subject_pan_present);
    lv_xml_register_subject(NULL, "subject_scale_calibrated", &subject_scale_calibrated);
    lv_xml_register_subject(NULL, "subject_alert", &subject_alert);
    lv_xml_register_subject(NULL, "subject_work_visible", &subject_work_visible);
    lv_xml_register_subject(NULL, "subject_work_running", &subject_work_running);
    lv_xml_register_subject(NULL, "subject_work_stage", &subject_work_stage);
    lv_xml_register_subject(NULL, "subject_show_stage_water", &subject_show_stage_water);
    lv_xml_register_subject(NULL, "subject_show_stage_powder", &subject_show_stage_powder);
    lv_xml_register_subject(NULL, "subject_show_stage_stir", &subject_show_stage_stir);
    lv_xml_register_subject(NULL, "subject_show_tip", &subject_show_tip);
    lv_xml_register_subject(NULL, "subject_show_refill", &subject_show_refill);
    lv_xml_register_subject(NULL, "subject_show_update", &subject_show_update);
    lv_xml_register_subject(NULL, "subject_show_calib_water", &subject_show_calib_water);
    lv_xml_register_subject(NULL, "subject_show_calib_powder", &subject_show_calib_powder);
    lv_xml_register_subject(NULL, "subject_show_calib_scale", &subject_show_calib_scale);
    lv_xml_register_subject(NULL, "subject_scale_step1", &subject_scale_step1);
    lv_xml_register_subject(NULL, "subject_scale_step2", &subject_scale_step2);
    lv_xml_register_subject(NULL, "subject_scale_step3", &subject_scale_step3);
    lv_xml_register_subject(NULL, "subject_wifi_ssid", &subject_wifi_ssid);
    lv_xml_register_subject(NULL, "subject_wifi_ip", &subject_wifi_ip);
    lv_xml_register_subject(NULL, "subject_calib_time", &subject_calib_time);
    lv_xml_register_subject(NULL, "subject_r1_water_g", &subject_r1_water_g);
    lv_xml_register_subject(NULL, "subject_r1_water_dg", &subject_r1_water_dg);
    lv_xml_register_subject(NULL, "subject_r1_powder_g", &subject_r1_powder_g);
    lv_xml_register_subject(NULL, "subject_r1_powder_dg", &subject_r1_powder_dg);
    lv_xml_register_subject(NULL, "subject_r1_temp", &subject_r1_temp);
    lv_xml_register_subject(NULL, "subject_r1_s1_t", &subject_r1_s1_t);
    lv_xml_register_subject(NULL, "subject_r1_s1_s", &subject_r1_s1_s);
    lv_xml_register_subject(NULL, "subject_r1_s2_t", &subject_r1_s2_t);
    lv_xml_register_subject(NULL, "subject_r1_s2_s", &subject_r1_s2_s);
    lv_xml_register_subject(NULL, "subject_r1_s3_t", &subject_r1_s3_t);
    lv_xml_register_subject(NULL, "subject_r1_s3_s", &subject_r1_s3_s);
    lv_xml_register_subject(NULL, "subject_r2_water_g", &subject_r2_water_g);
    lv_xml_register_subject(NULL, "subject_r2_water_dg", &subject_r2_water_dg);
    lv_xml_register_subject(NULL, "subject_r2_powder_g", &subject_r2_powder_g);
    lv_xml_register_subject(NULL, "subject_r2_powder_dg", &subject_r2_powder_dg);
    lv_xml_register_subject(NULL, "subject_r2_temp", &subject_r2_temp);
    lv_xml_register_subject(NULL, "subject_r2_s1_t", &subject_r2_s1_t);
    lv_xml_register_subject(NULL, "subject_r2_s1_s", &subject_r2_s1_s);
    lv_xml_register_subject(NULL, "subject_r2_s2_t", &subject_r2_s2_t);
    lv_xml_register_subject(NULL, "subject_r2_s2_s", &subject_r2_s2_s);
    lv_xml_register_subject(NULL, "subject_r2_s3_t", &subject_r2_s3_t);
    lv_xml_register_subject(NULL, "subject_r2_s3_s", &subject_r2_s3_s);
    lv_xml_register_subject(NULL, "subject_r3_water_g", &subject_r3_water_g);
    lv_xml_register_subject(NULL, "subject_r3_water_dg", &subject_r3_water_dg);
    lv_xml_register_subject(NULL, "subject_r3_powder_g", &subject_r3_powder_g);
    lv_xml_register_subject(NULL, "subject_r3_powder_dg", &subject_r3_powder_dg);
    lv_xml_register_subject(NULL, "subject_r3_temp", &subject_r3_temp);
    lv_xml_register_subject(NULL, "subject_r3_s1_t", &subject_r3_s1_t);
    lv_xml_register_subject(NULL, "subject_r3_s1_s", &subject_r3_s1_s);
    lv_xml_register_subject(NULL, "subject_r3_s2_t", &subject_r3_s2_t);
    lv_xml_register_subject(NULL, "subject_r3_s2_s", &subject_r3_s2_s);
    lv_xml_register_subject(NULL, "subject_r3_s3_t", &subject_r3_s3_t);
    lv_xml_register_subject(NULL, "subject_r3_s3_s", &subject_r3_s3_s);
    lv_xml_register_subject(NULL, "subject_r4_water_g", &subject_r4_water_g);
    lv_xml_register_subject(NULL, "subject_r4_water_dg", &subject_r4_water_dg);
    lv_xml_register_subject(NULL, "subject_r4_powder_g", &subject_r4_powder_g);
    lv_xml_register_subject(NULL, "subject_r4_powder_dg", &subject_r4_powder_dg);
    lv_xml_register_subject(NULL, "subject_r4_temp", &subject_r4_temp);
    lv_xml_register_subject(NULL, "subject_r4_s1_t", &subject_r4_s1_t);
    lv_xml_register_subject(NULL, "subject_r4_s1_s", &subject_r4_s1_s);
    lv_xml_register_subject(NULL, "subject_r4_s2_t", &subject_r4_s2_t);
    lv_xml_register_subject(NULL, "subject_r4_s2_s", &subject_r4_s2_s);
    lv_xml_register_subject(NULL, "subject_r4_s3_t", &subject_r4_s3_t);
    lv_xml_register_subject(NULL, "subject_r4_s3_s", &subject_r4_s3_s);
    lv_xml_register_subject(NULL, "subject_r5_water_g", &subject_r5_water_g);
    lv_xml_register_subject(NULL, "subject_r5_water_dg", &subject_r5_water_dg);
    lv_xml_register_subject(NULL, "subject_r5_powder_g", &subject_r5_powder_g);
    lv_xml_register_subject(NULL, "subject_r5_powder_dg", &subject_r5_powder_dg);
    lv_xml_register_subject(NULL, "subject_r5_temp", &subject_r5_temp);
    lv_xml_register_subject(NULL, "subject_r5_s1_t", &subject_r5_s1_t);
    lv_xml_register_subject(NULL, "subject_r5_s1_s", &subject_r5_s1_s);
    lv_xml_register_subject(NULL, "subject_r5_s2_t", &subject_r5_s2_t);
    lv_xml_register_subject(NULL, "subject_r5_s2_s", &subject_r5_s2_s);
    lv_xml_register_subject(NULL, "subject_r5_s3_t", &subject_r5_s3_t);
    lv_xml_register_subject(NULL, "subject_r5_s3_s", &subject_r5_s3_s);
    lv_xml_register_subject(NULL, "subject_r6_water_g", &subject_r6_water_g);
    lv_xml_register_subject(NULL, "subject_r6_water_dg", &subject_r6_water_dg);
    lv_xml_register_subject(NULL, "subject_r6_powder_g", &subject_r6_powder_g);
    lv_xml_register_subject(NULL, "subject_r6_powder_dg", &subject_r6_powder_dg);
    lv_xml_register_subject(NULL, "subject_r6_temp", &subject_r6_temp);
    lv_xml_register_subject(NULL, "subject_r6_s1_t", &subject_r6_s1_t);
    lv_xml_register_subject(NULL, "subject_r6_s1_s", &subject_r6_s1_s);
    lv_xml_register_subject(NULL, "subject_r6_s2_t", &subject_r6_s2_t);
    lv_xml_register_subject(NULL, "subject_r6_s2_s", &subject_r6_s2_s);
    lv_xml_register_subject(NULL, "subject_r6_s3_t", &subject_r6_s3_t);
    lv_xml_register_subject(NULL, "subject_r6_s3_s", &subject_r6_s3_s);
    lv_xml_register_subject(NULL, "subject_about_model", &subject_about_model);
    lv_xml_register_subject(NULL, "subject_about_fw", &subject_about_fw);
    lv_xml_register_subject(NULL, "subject_about_sn", &subject_about_sn);
    lv_xml_register_subject(NULL, "subject_water_now_g", &subject_water_now_g);
    lv_xml_register_subject(NULL, "subject_water_now_dg", &subject_water_now_dg);
    lv_xml_register_subject(NULL, "subject_powder_now_g", &subject_powder_now_g);
    lv_xml_register_subject(NULL, "subject_powder_now_dg", &subject_powder_now_dg);
    lv_xml_register_subject(NULL, "subject_total_g", &subject_total_g);
    lv_xml_register_subject(NULL, "subject_total_dg", &subject_total_dg);
    lv_xml_register_subject(NULL, "subject_stir_progress", &subject_stir_progress);
    lv_xml_register_subject(NULL, "subject_stir_remain_s", &subject_stir_remain_s);
    lv_xml_register_subject(NULL, "subject_stage_name", &subject_stage_name);
    lv_xml_register_subject(NULL, "subject_stage_unit", &subject_stage_unit);
    lv_xml_register_subject(NULL, "subject_stage_cur_g", &subject_stage_cur_g);
    lv_xml_register_subject(NULL, "subject_stage_cur_dg", &subject_stage_cur_dg);
    lv_xml_register_subject(NULL, "subject_stage_target_g", &subject_stage_target_g);
    lv_xml_register_subject(NULL, "subject_stage_target_dg", &subject_stage_target_dg);
    lv_xml_register_subject(NULL, "subject_stage_progress", &subject_stage_progress);
    lv_xml_register_subject(NULL, "subject_prog_water", &subject_prog_water);
    lv_xml_register_subject(NULL, "subject_prog_powder", &subject_prog_powder);
    lv_xml_register_subject(NULL, "subject_prog_stir", &subject_prog_stir);
    lv_xml_register_subject(NULL, "subject_stage_frac_visible", &subject_stage_frac_visible);
    lv_xml_register_subject(NULL, "subject_scale_weight_g", &subject_scale_weight_g);
    lv_xml_register_subject(NULL, "subject_scale_weight_dg", &subject_scale_weight_dg);
    lv_xml_register_subject(NULL, "subject_wifi_scanned", &subject_wifi_scanned);
    lv_xml_register_subject(NULL, "subject_calib_water_step", &subject_calib_water_step);
    lv_xml_register_subject(NULL, "subject_calib_powder_step", &subject_calib_powder_step);
    lv_xml_register_subject(NULL, "subject_wifi_connected", &subject_wifi_connected);
    lv_xml_register_subject(NULL, "subject_wifi_rssi", &subject_wifi_rssi);

    /* Register callbacks */
    lv_xml_register_event_cb(NULL, "matcha_on_numpad", matcha_on_numpad);
#endif

    /* Register all the global assets so that they won't be created again when globals.xml is parsed.
     * While running in the editor skip this step to update the preview when the XML changes */
#if defined(LV_USE_XML) && LV_USE_XML && !defined(LV_EDITOR_PREVIEW)
    /* Register images */
    lv_xml_register_image(NULL, "icon_alert", icon_alert);
    lv_xml_register_image(NULL, "icon_qr", icon_qr);
    lv_xml_register_image(NULL, "icon_arrow_down", icon_arrow_down);
    lv_xml_register_image(NULL, "icon_arrow_left", icon_arrow_left);
    lv_xml_register_image(NULL, "icon_arrow_right", icon_arrow_right);
    lv_xml_register_image(NULL, "icon_arrow_up", icon_arrow_up);
    lv_xml_register_image(NULL, "icon_battery", icon_battery);
    lv_xml_register_image(NULL, "icon_battery_full", icon_battery_full);
    lv_xml_register_image(NULL, "icon_bell", icon_bell);
    lv_xml_register_image(NULL, "icon_bluetooth", icon_bluetooth);
    lv_xml_register_image(NULL, "icon_calendar", icon_calendar);
    lv_xml_register_image(NULL, "icon_camera", icon_camera);
    lv_xml_register_image(NULL, "icon_check", icon_check);
    lv_xml_register_image(NULL, "icon_chevron_down", icon_chevron_down);
    lv_xml_register_image(NULL, "icon_chevron_left", icon_chevron_left);
    lv_xml_register_image(NULL, "icon_chevron_right", icon_chevron_right);
    lv_xml_register_image(NULL, "icon_chevron_up", icon_chevron_up);
    lv_xml_register_image(NULL, "icon_clock", icon_clock);
    lv_xml_register_image(NULL, "icon_close", icon_close);
    lv_xml_register_image(NULL, "icon_download", icon_download);
    lv_xml_register_image(NULL, "icon_edit", icon_edit);
    lv_xml_register_image(NULL, "icon_heart", icon_heart);
    lv_xml_register_image(NULL, "icon_home", icon_home);
    lv_xml_register_image(NULL, "icon_info", icon_info);
    lv_xml_register_image(NULL, "icon_lock", icon_lock);
    lv_xml_register_image(NULL, "icon_mail", icon_mail);
    lv_xml_register_image(NULL, "icon_menu", icon_menu);
    lv_xml_register_image(NULL, "icon_minus", icon_minus);
    lv_xml_register_image(NULL, "icon_moon", icon_moon);
    lv_xml_register_image(NULL, "icon_pause", icon_pause);
    lv_xml_register_image(NULL, "icon_play", icon_play);
    lv_xml_register_image(NULL, "icon_plus", icon_plus);
    lv_xml_register_image(NULL, "icon_power", icon_power);
    lv_xml_register_image(NULL, "icon_refresh", icon_refresh);
    lv_xml_register_image(NULL, "icon_search", icon_search);
    lv_xml_register_image(NULL, "icon_settings", icon_settings);
    lv_xml_register_image(NULL, "icon_signal", icon_signal);
    lv_xml_register_image(NULL, "icon_star", icon_star);
    lv_xml_register_image(NULL, "icon_sun", icon_sun);
    lv_xml_register_image(NULL, "icon_trash", icon_trash);
    lv_xml_register_image(NULL, "icon_unlock", icon_unlock);
    lv_xml_register_image(NULL, "icon_upload", icon_upload);
    lv_xml_register_image(NULL, "icon_user", icon_user);
    lv_xml_register_image(NULL, "icon_volume", icon_volume);
    lv_xml_register_image(NULL, "icon_wifi", icon_wifi);
    lv_xml_register_image(NULL, "icon_wifi_high", icon_wifi_high);
    lv_xml_register_image(NULL, "icon_wifi_low", icon_wifi_low);
    lv_xml_register_image(NULL, "icon_wifi_zero", icon_wifi_zero);
#endif

#if !defined(LV_USE_XML) || LV_USE_XML == 0
    /*--------------------
     *  Permanent screens
     *-------------------*/
    /* If XML is enabled it's assumed that the permanent screens are created
     * manually from XML using lv_xml_create() */
    /* To allow screens to reference each other, create them all before calling the sceen create functions */
    screen_about = screen_scaffold_create(NULL);
    screen_calibration = screen_scaffold_create(NULL);
    screen_home = screen_scaffold_create(NULL);
    screen_mode_settings = screen_scaffold_create(NULL);
    screen_settings = screen_scaffold_create(NULL);
    screen_stir_settings = screen_scaffold_create(NULL);
    screen_wifi = screen_scaffold_create(NULL);

    screen_about_create();
    screen_calibration_create();
    screen_home_create();
    screen_mode_settings_create();
    screen_settings_create();
    screen_stir_settings_create();
    screen_wifi_create();
#endif
}

void lvgl_ui_project_set_target(uint32_t target)
{
    lvgl_ui_project_target = target;
}

uint32_t lvgl_ui_project_get_target(void)
{
    return lvgl_ui_project_target;
}

bool lvgl_ui_project_check_target(uint32_t target)
{
    return (lvgl_ui_project_target & target) ? true : false;
}

/* Callbacks */
#if defined(LV_EDITOR_PREVIEW)
void __attribute__((weak)) matcha_on_numpad(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("matcha_on_numpad was called\n");
}
#endif

/**********************
 *   STATIC FUNCTIONS
 **********************/

static void check_font(lv_font_t ** font, const char * name)
{
    if (!(*font)) {
        *font = (lv_font_t *)LV_FONT_DEFAULT;
        LV_LOG_WARN("font `%s` was not set. Using `LV_FONT_DEFAULT` instead", name);
    }
}