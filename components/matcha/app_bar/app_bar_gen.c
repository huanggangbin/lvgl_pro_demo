/**
 * @file app_bar_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "app_bar_gen.h"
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

lv_obj_t * app_bar_create(lv_obj_t * parent, const char * title, const char * back_screen)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, SPACE_MD, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_name_static(row_0, "app_bar_#");
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_set_height(row_0, APP_BAR_H);

        lv_obj_t * icon_button_0 = icon_button_create(row_0, icon_chevron_left, TOUCH_ICON_SM);
        lv_obj_add_screen_load_event(icon_button_0, LV_EVENT_CLICKED, back_screen, LV_SCREEN_LOAD_ANIM_MOVE_RIGHT, 200, 0);

        container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_label_0 = lv_label_create(row_0);
        lv_label_set_text(lv_label_0, title);
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_DARK_TEXT, 0);

        container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * container_2 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_width(container_2, TOUCH_ICON_SM);
        lv_obj_set_height(container_2, 1);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

