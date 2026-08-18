/**
 * @file recipe_params_panel_gen.h
 */

#ifndef LVGL_PRO_RECIPE_PARAMS_PANEL_GEN_H
#define LVGL_PRO_RECIPE_PARAMS_PANEL_GEN_H

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
    #include "lvgl_private.h"
#else
    #include "lvgl/lvgl.h"
    #include "lvgl/lvgl_private.h"
#endif

#if defined(LV_USE_XML) && LV_USE_XML
    #include "lv_xml/lv_xml.h"
#endif

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL PROTOTYPES
 **********************/

lv_obj_t * recipe_params_panel_create(lv_obj_t * parent, int32_t mode, lv_subject_t * water_g, lv_subject_t * water_dg, lv_subject_t * powder_g, lv_subject_t * powder_dg, lv_subject_t * temp);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_RECIPE_PARAMS_PANEL_GEN_H*/