/**
 * @file home_header_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "home_header_gen.h"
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

lv_obj_t * home_header_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, SPACE_LG, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_name_static(row_0, "home_header_#");
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_set_height(row_0, APP_BAR_H);

        lv_obj_t * column_0 = column_create(row_0, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "CHAGEE");
        lv_obj_set_style_text_font(lv_label_0, font_h4, 0);

        lv_obj_t * lv_label_1 = lv_label_create(column_0);
        lv_label_set_text(lv_label_1, "抹茶制作设备");
        lv_obj_set_style_text_font(lv_label_1, font_cn_sm, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_ACCENT, 0);

        container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * icon_button_0 = icon_button_create(row_0, icon_wifi, TOUCH_ICON_MD);
        lv_obj_add_screen_load_event(icon_button_0, LV_EVENT_CLICKED, screen_wifi, LV_SCREEN_LOAD_ANIM_MOVE_LEFT, 200, 0);

        lv_obj_t * icon_button_1 = icon_button_create(row_0, icon_settings, TOUCH_ICON_MD);
        lv_obj_add_screen_load_event(icon_button_1, LV_EVENT_CLICKED, screen_settings, LV_SCREEN_LOAD_ANIM_MOVE_LEFT, 200, 0);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

