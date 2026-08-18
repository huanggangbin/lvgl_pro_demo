/**
 * @file wifi_network_row_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "wifi_network_row_gen.h"
#include "../../../lvgl_ui_project.h"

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

lv_obj_t * wifi_network_row_create(lv_obj_t * parent, const char * ssid, int32_t rssi, const char * rssi_text)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_row;
    static lv_style_t style_pressed;
    static lv_style_t style_selected;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_row);
        lv_style_init(&style_pressed);
        lv_style_init(&style_selected);

        lv_style_set_bg_color(&style_row, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_row, (255 * 100 / 100));
        lv_style_set_radius(&style_row, RADIUS_DEFAULT);
        lv_style_set_border_width(&style_row, 1);
        lv_style_set_border_color(&style_row, COLOR_TRACK);
        lv_style_set_border_opa(&style_row, OPA_MUTED);
        lv_style_set_shadow_width(&style_row, 0);
        lv_style_set_pad_hor(&style_row, SPACE_LG);
        lv_style_set_flex_main_place(&style_row, LV_FLEX_ALIGN_SPACE_BETWEEN);
        lv_style_set_flex_cross_place(&style_row, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_row, LV_FLEX_ALIGN_CENTER);
        lv_style_set_bg_color(&style_pressed, COLOR_ACCENT_SOFT);
        lv_style_set_bg_opa(&style_pressed, (255 * 100 / 100));
        lv_style_set_border_color(&style_selected, COLOR_ACCENT);
        lv_style_set_border_opa(&style_selected, (255 * 100 / 100));

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * lv_button_0 = lv_button_create(parent);
        lv_obj_set_name_static(lv_button_0, "wifi_network_row_#");
        lv_obj_set_width(lv_button_0, lv_pct(100));
        lv_obj_set_height(lv_button_0, LIST_ROW_H);
        lv_obj_set_flex_flow(lv_button_0, LV_FLEX_FLOW_ROW);

        lv_obj_add_style(lv_button_0, &style_row, 0);
        lv_obj_add_style(lv_button_0, &style_pressed, LV_STATE_PRESSED);
        lv_obj_add_subject_set_string_event(lv_button_0, &subject_wifi_ssid, LV_EVENT_CLICKED, ssid);
        lv_obj_add_subject_set_int_event(lv_button_0, &subject_wifi_rssi, LV_EVENT_CLICKED, rssi);
        lv_obj_t * lv_label_0 = lv_label_create(lv_button_0);
        lv_label_set_text(lv_label_0, ssid);
        lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_0, font_h4, 0);

        lv_obj_t * lv_label_1 = lv_label_create(lv_button_0);
        lv_label_set_text(lv_label_1, rssi_text);
        lv_obj_set_flag(lv_label_1, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_1, font_body, 0);
        lv_obj_set_style_text_opa(lv_label_1, OPA_MUTED, 0);

        the_root = lv_button_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

