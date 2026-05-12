/**
 * @file icon_btn_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "icon_btn_gen.h"
#include "../smart_home_demo.h"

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

lv_obj_t * icon_btn_create(lv_obj_t * parent, const void * src, int32_t size, lv_color_t tint)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_round_btn;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_round_btn);
        lv_style_set_bg_color(&style_round_btn, COLOR_BTN);
        lv_style_set_bg_opa(&style_round_btn, (255 * 100 / 100));
        lv_style_set_radius(&style_round_btn, 9999);
        lv_style_set_border_width(&style_round_btn, 0);
        lv_style_set_outline_width(&style_round_btn, 0);
        lv_style_set_shadow_width(&style_round_btn, 0);
        lv_style_set_pad_all(&style_round_btn, 0);
        lv_style_set_text_color(&style_round_btn, COLOR_WHITE);

        style_inited = true;
    }

    lv_obj_t * lv_button_0 = lv_button_create(parent);
    lv_obj_set_name_static(lv_button_0, "icon_btn_#");
    lv_obj_set_width(lv_button_0, size);
    lv_obj_set_height(lv_button_0, size);
    lv_obj_set_style_bg_color(lv_button_0, tint, LV_STATE_CHECKED);

    lv_obj_add_style(lv_button_0, &style_round_btn, 0);
    lv_obj_t * lv_image_0 = lv_image_create(lv_button_0);
    lv_obj_set_align(lv_image_0, LV_ALIGN_CENTER);
    lv_image_set_src(lv_image_0, src);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_button_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

