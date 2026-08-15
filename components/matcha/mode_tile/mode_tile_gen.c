/**
 * @file mode_tile_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "mode_tile_gen.h"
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

lv_obj_t * mode_tile_create(lv_obj_t * parent, int32_t mode, const char * badge, const char * label)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_tile;
    static lv_style_t style_pressed;
    static lv_style_t style_selected;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_tile);
        lv_style_init(&style_pressed);
        lv_style_init(&style_selected);

        lv_style_set_bg_color(&style_tile, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_tile, (255 * 100 / 100));
        lv_style_set_radius(&style_tile, RADIUS_DEFAULT);
        lv_style_set_pad_all(&style_tile, SPACE_LG);
        lv_style_set_border_width(&style_tile, 2);
        lv_style_set_border_color(&style_tile, COLOR_TRACK);
        lv_style_set_border_opa(&style_tile, OPA_BORDER);
        lv_style_set_shadow_width(&style_tile, 0);
        lv_style_set_flex_main_place(&style_tile, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_cross_place(&style_tile, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_tile, LV_FLEX_ALIGN_CENTER);
        lv_style_set_bg_color(&style_pressed, COLOR_ACCENT_SOFT);
        lv_style_set_bg_opa(&style_pressed, (255 * 100 / 100));
        lv_style_set_bg_color(&style_selected, COLOR_DARK_SURFACE);
        lv_style_set_border_color(&style_selected, COLOR_ACCENT);
        lv_style_set_border_opa(&style_selected, (255 * 100 / 100));
        lv_style_set_shadow_color(&style_selected, COLOR_ACCENT);
        lv_style_set_shadow_opa(&style_selected, (255 * 10 / 100));
        lv_style_set_shadow_width(&style_selected, 8);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * lv_button_0 = lv_button_create(parent);
        lv_obj_set_name_static(lv_button_0, "mode_tile_#");
        lv_obj_set_width(lv_button_0, lv_pct(100));
        lv_obj_set_height(lv_button_0, lv_pct(100));
        lv_obj_set_flex_flow(lv_button_0, LV_FLEX_FLOW_ROW);

        lv_obj_add_style(lv_button_0, &style_tile, 0);
        lv_obj_add_style(lv_button_0, &style_pressed, LV_STATE_PRESSED);
        lv_obj_bind_style(lv_button_0, &style_selected, 0, &subject_mode_selected, mode);
        lv_obj_add_subject_set_int_event(lv_button_0, &subject_mode_selected, LV_EVENT_CLICKED, mode);
        lv_obj_t * column_0 = column_create(lv_button_0, 0, SPACE_MD, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_height(column_0, lv_pct(100));
        lv_obj_add_subject_set_int_event(column_0, &subject_mode_selected, LV_EVENT_CLICKED, mode);
        lv_obj_t * number_badge_0 = number_badge_create(column_0, badge, mode, &subject_mode_selected);
        lv_obj_add_subject_set_int_event(number_badge_0, &subject_mode_selected, LV_EVENT_CLICKED, mode);

        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, label);
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_DARK_TEXT, 0);
        lv_obj_add_subject_set_int_event(lv_label_0, &subject_mode_selected, LV_EVENT_CLICKED, mode);

        lv_obj_t * lv_label_1 = lv_label_create(column_0);
        lv_label_set_text(lv_label_1, "标准配方");
        lv_obj_set_style_text_font(lv_label_1, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_1, OPA_SUBTLE, 0);
        lv_obj_add_subject_set_int_event(lv_label_1, &subject_mode_selected, LV_EVENT_CLICKED, mode);

        the_root = lv_button_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

