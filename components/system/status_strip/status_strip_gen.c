/**
 * @file status_strip_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "status_strip_gen.h"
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

lv_obj_t * status_strip_create(lv_obj_t * parent, const char * title, const char * item1, const char * item2)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_status;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_status);

        lv_style_set_bg_color(&style_status, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_status, (255 * 100 / 100));
        lv_style_set_radius(&style_status, RADIUS_SM);
        lv_style_set_border_width(&style_status, 1);
        lv_style_set_border_color(&style_status, COLOR_TRACK);
        lv_style_set_border_opa(&style_status, OPA_BORDER);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, SPACE_MD, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_name_static(row_0, "status_strip_#");
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_set_height(row_0, HOME_STATUS_H);

        lv_obj_add_style(row_0, &style_status, 0);
        lv_obj_t * lv_label_0 = lv_label_create(row_0);
        lv_label_set_text(lv_label_0, title);
        lv_obj_set_style_text_font(lv_label_0, font_cn_sm, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_ACCENT, 0);

        container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_label_1 = lv_label_create(row_0);
        lv_label_set_text(lv_label_1, "•");
        lv_obj_set_style_text_font(lv_label_1, font_body, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_2 = lv_label_create(row_0);
        lv_label_set_text(lv_label_2, item1);
        lv_obj_set_style_text_font(lv_label_2, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_2, OPA_EMPHASIS_MUTED, 0);

        lv_obj_t * lv_label_3 = lv_label_create(row_0);
        lv_label_set_text(lv_label_3, "•");
        lv_obj_set_style_text_font(lv_label_3, font_body, 0);
        lv_obj_set_style_text_color(lv_label_3, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_4 = lv_label_create(row_0);
        lv_label_set_text(lv_label_4, item2);
        lv_obj_set_style_text_font(lv_label_4, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_4, OPA_EMPHASIS_MUTED, 0);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

