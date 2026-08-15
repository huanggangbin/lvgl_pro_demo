/**
 * @file dialog_card_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "dialog_card_gen.h"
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

lv_obj_t * dialog_card_create(lv_obj_t * parent, const char * title, const char * message, const char * action_text, lv_subject_t * close_subject)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_dialog;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_dialog);

        lv_style_set_width(&style_dialog, DIALOG_W);
        lv_style_set_bg_color(&style_dialog, COLOR_DARK_SURFACE);
        lv_style_set_bg_opa(&style_dialog, (255 * 100 / 100));
        lv_style_set_radius(&style_dialog, RADIUS_DEFAULT);
        lv_style_set_border_width(&style_dialog, 1);
        lv_style_set_border_color(&style_dialog, COLOR_TRACK);
        lv_style_set_border_opa(&style_dialog, (255 * 40 / 100));
        lv_style_set_pad_row(&style_dialog, SPACE_MD);
        lv_style_set_flex_cross_place(&style_dialog, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_dialog, LV_FLEX_ALIGN_CENTER);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * column_0 = column_create(parent, SPACE_LG, SPACE_MD, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(column_0, "dialog_card_#");
        lv_obj_set_width(column_0, DIALOG_W);

        lv_obj_add_style(column_0, &style_dialog, 0);
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, title);
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_DARK_TEXT, 0);

        lv_obj_t * lv_label_1 = lv_label_create(column_0);
        lv_label_set_text(lv_label_1, message);
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_style_text_font(lv_label_1, font_cn, 0);
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_opa(lv_label_1, OPA_SUPPORTING, 0);

        lv_obj_t * secondary_button_0 = secondary_button_create(column_0, action_text, TOUCH_ICON_MD);
        lv_obj_add_subject_set_int_event(secondary_button_0, close_subject, LV_EVENT_CLICKED, 0);

        the_root = column_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

