/**
 * @file recipe_readout_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "recipe_readout_gen.h"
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

lv_obj_t * recipe_readout_create(lv_obj_t * parent, int32_t mode, lv_subject_t * water_g, lv_subject_t * water_dg, lv_subject_t * powder_g, lv_subject_t * powder_dg, lv_subject_t * temp)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(row_0, "recipe_readout_#");
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_set_flag(row_0, LV_OBJ_FLAG_CLICKABLE, false);

        lv_obj_bind_flag_if_not_eq(row_0, &subject_mode_selected, LV_OBJ_FLAG_HIDDEN, mode);
        lv_obj_t * column_0 = column_create(row_0, 0, SPACE_XS, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_flag(column_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "水量 g");
        lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_0, OPA_MUTED, 0);

        lv_obj_t * decimal_value_0 = decimal_value_create(column_0, water_g, water_dg, 48);
        lv_obj_set_style_text_font(decimal_value_0, font_num, 0);

        lv_obj_t * column_1 = column_create(row_0, 0, SPACE_XS, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_flag(column_1, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_t * lv_label_1 = lv_label_create(column_1);
        lv_label_set_text(lv_label_1, "粉量 g");
        lv_obj_set_flag(lv_label_1, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_1, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_1, OPA_MUTED, 0);

        lv_obj_t * decimal_value_1 = decimal_value_create(column_1, powder_g, powder_dg, 48);
        lv_obj_set_style_text_font(decimal_value_1, font_num, 0);

        lv_obj_t * column_2 = column_create(row_0, 0, SPACE_XS, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_flag(column_2, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_t * lv_label_2 = lv_label_create(column_2);
        lv_label_set_text(lv_label_2, "水温 °C");
        lv_obj_set_flag(lv_label_2, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_2, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_2, OPA_MUTED, 0);

        lv_obj_t * lv_label_3 = lv_label_create(column_2);
        lv_label_bind_text(lv_label_3, temp, "%d");
        lv_obj_set_width(lv_label_3, lv_pct(100));
        lv_label_set_long_mode(lv_label_3, LV_LABEL_LONG_MODE_CLIP);
        lv_obj_set_flag(lv_label_3, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_3, font_num, 0);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

