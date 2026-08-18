/**
 * @file recipe_temp_chip_gen.h
 */

#ifndef LVGL_PRO_RECIPE_TEMP_CHIP_GEN_H
#define LVGL_PRO_RECIPE_TEMP_CHIP_GEN_H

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

lv_obj_t * recipe_temp_chip_create(lv_obj_t * parent, int32_t mode, lv_subject_t * temp);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_RECIPE_TEMP_CHIP_GEN_H*/