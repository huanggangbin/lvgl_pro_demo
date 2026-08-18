/**
 * @file screen_wifi_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "screen_wifi_gen.h"
#include "../lvgl_ui_project.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * screen_wifi_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        if (screen_wifi == NULL) screen_wifi = screen_scaffold_create(NULL);
        lv_obj_t * screen_scaffold_0 = screen_wifi;
        lv_obj_set_name_static(screen_scaffold_0, "screen_wifi_#");

        lv_obj_t * screen_scaffold_0_content = screen_scaffold_get_content(screen_scaffold_0);
        if (screen_scaffold_0_content) {
        app_bar_create(screen_scaffold_0_content, "网络连接", "screen_home");

        lv_obj_t * column_0 = column_create(screen_scaffold_0_content, SPACE_LG, SPACE_LG, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_0, lv_pct(100));
        wifi_status_create(column_0);

        section_header_create(column_0, "附近网络", "");

        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "点击下方扫描发现门店网络");
        lv_obj_set_width(lv_label_0, lv_pct(100));
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_0, OPA_MUTED, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_0, &subject_wifi_scanned, LV_OBJ_FLAG_HIDDEN, 0);

        lv_obj_t * column_1 = column_create(column_0, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_1, lv_pct(100));
        lv_obj_bind_flag_if_not_eq(column_1, &subject_wifi_scanned, LV_OBJ_FLAG_HIDDEN, 1);
        wifi_network_row_create(column_1, "AUTATA-Shop", -48, "-48 dBm");

        wifi_network_row_create(column_1, "Guest-WiFi", -72, "-72 dBm");

        wifi_network_row_create(column_1, "Office-5G", -61, "-61 dBm");

        lv_obj_t * column_2 = column_create(column_0, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_2, lv_pct(100));
        lv_obj_bind_flag_if_not_eq(column_2, &subject_wifi_scanned, LV_OBJ_FLAG_HIDDEN, 1);
        lv_obj_t * lv_label_1 = lv_label_create(column_2);
        lv_label_set_text(lv_label_1, "已选网络");
        lv_obj_set_style_text_opa(lv_label_1, OPA_MUTED, 0);
        lv_obj_set_style_text_font(lv_label_1, font_cn, 0);

        lv_obj_t * lv_label_2 = lv_label_create(column_2);
        lv_label_bind_text(lv_label_2, &subject_wifi_ssid, NULL);
        lv_obj_set_style_text_color(lv_label_2, COLOR_ACCENT, 0);
        lv_obj_set_style_text_font(lv_label_2, font_h4, 0);

        lv_obj_t * wifi_password = text_input_create(column_2, "", "Password", true);
        lv_obj_set_name(wifi_password, "wifi_password");
        lv_obj_set_width(wifi_password, lv_pct(100));
        lv_obj_add_subject_set_int_event(wifi_password, &subject_show_keyboard, LV_EVENT_FOCUSED, 1);
        lv_obj_add_subject_set_int_event(wifi_password, &subject_show_keyboard, LV_EVENT_DEFOCUSED, 0);

        container_create(column_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * row_0 = row_create(column_0, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * container_1 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_t * secondary_button_0 = secondary_button_create(container_1, "扫描", CONTROL_H_LG);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_wifi_scanned, LV_EVENT_CLICKED, 1);

        lv_obj_t * container_2 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_bind_flag_if_not_eq(container_2, &subject_wifi_connected, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * primary_button_0 = primary_button_create(container_2, "连接", CONTROL_H_LG);
        lv_obj_bind_state_if_eq(primary_button_0, &subject_wifi_scanned, LV_STATE_DISABLED, 0);
        lv_obj_bind_flag_if_eq(primary_button_0, &subject_wifi_scanned, LV_OBJ_FLAG_CLICKABLE, 1);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_wifi_connected, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_string_event(primary_button_0, &subject_wifi_ip, LV_EVENT_CLICKED, "192.168.1.88");

        lv_obj_t * container_3 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_bind_flag_if_not_eq(container_3, &subject_wifi_connected, LV_OBJ_FLAG_HIDDEN, 1);
        lv_obj_t * secondary_button_1 = secondary_button_create(container_3, "断开", CONTROL_H_LG);
        lv_obj_add_subject_set_int_event(secondary_button_1, &subject_wifi_connected, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_string_event(secondary_button_1, &subject_wifi_ip, LV_EVENT_CLICKED, "0.0.0.0");

        lv_obj_t * wifi_kb = keyboard_create(screen_scaffold_0_content, wifi_password, LV_KEYBOARD_MODE_TEXT_LOWER);
        lv_obj_set_name(wifi_kb, "wifi_kb");
        lv_obj_set_flag(wifi_kb, LV_OBJ_FLAG_FLOATING, true);
        lv_obj_set_align(wifi_kb, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_height(wifi_kb, KEYBOARD_H);
        lv_obj_bind_flag_if_eq(wifi_kb, &subject_show_keyboard, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_subject_set_int_event(wifi_kb, &subject_show_keyboard, LV_EVENT_CANCEL, 0);
        lv_obj_add_subject_set_int_event(wifi_kb, &subject_show_keyboard, LV_EVENT_READY, 0);
        } else {
        LV_LOG_WARN("`content` slot of `screen_scaffold_0` doesn't exist");
        }

        the_root = screen_scaffold_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

