/**
 * @file recipe_temp_chip_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "recipe_temp_chip_gen.h"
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

lv_obj_t * recipe_temp_chip_create(lv_obj_t * parent, int32_t mode, lv_subject_t * temp)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_name_static(row_0, "recipe_temp_chip_#");

        lv_obj_bind_flag_if_not_eq(row_0, &subject_mode_selected, LV_OBJ_FLAG_HIDDEN, mode);
        lv_obj_t * lv_label_0 = lv_label_create(row_0);
        lv_label_bind_text(lv_label_0, temp, "%d");
        lv_obj_set_width(lv_label_0, 48);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_style_text_font(lv_label_0, font_num, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_1 = lv_label_create(row_0);
        lv_label_set_text(lv_label_1, "°C");
        lv_obj_set_style_pad_left(lv_label_1, SPACE_SM, 0);
        lv_obj_set_style_text_font(lv_label_1, font_h5, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_ACCENT, 0);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

