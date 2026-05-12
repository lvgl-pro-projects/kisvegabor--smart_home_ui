/**
 * @file dimmer_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "dimmer_gen.h"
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

lv_obj_t * dimmer_create(lv_obj_t * parent, const char * title, lv_subject_t * subject, const char * unit, int32_t min, int32_t max)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_slider_main;
    static lv_style_t style_slider_indicator;
    static lv_style_t style_slider_knob;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_slider_main);
        lv_style_set_bg_color(&style_slider_main, COLOR_TRACK);
        lv_style_set_bg_opa(&style_slider_main, (255 * 100 / 100));
        lv_style_set_radius(&style_slider_main, 0);
        lv_style_set_border_width(&style_slider_main, 0);

        lv_style_init(&style_slider_indicator);
        lv_style_set_bg_color(&style_slider_indicator, COLOR_ACCENT);
        lv_style_set_bg_opa(&style_slider_indicator, (255 * 100 / 100));
        lv_style_set_radius(&style_slider_indicator, 0);

        lv_style_init(&style_slider_knob);
        lv_style_set_bg_opa(&style_slider_knob, (255 * 100 / 100));
        lv_style_set_bg_color(&style_slider_knob, COLOR_WHITE);
        lv_style_set_border_width(&style_slider_knob, 0);
        lv_style_set_pad_hor(&style_slider_knob, 6);
        lv_style_set_pad_ver(&style_slider_knob, 2);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "dimmer_#");
    lv_obj_set_width(lv_obj_0, lv_pct(100));
    lv_obj_set_height(lv_obj_0, 44);
    lv_obj_set_style_bg_opa(lv_obj_0, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_0, 0, 0);
    lv_obj_set_style_pad_hor(lv_obj_0, 6, 0);
    lv_obj_set_style_pad_ver(lv_obj_0, 4, 0);

    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
    lv_obj_set_align(lv_label_0, LV_ALIGN_TOP_LEFT);
    lv_label_set_text(lv_label_0, title);
    lv_obj_add_style(lv_label_0, &style_caption, 0);
    
    lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
    lv_obj_set_align(lv_obj_1, LV_ALIGN_TOP_RIGHT);
    lv_obj_set_width(lv_obj_1, LV_SIZE_CONTENT);
    lv_obj_set_height(lv_obj_1, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_1, 2, 0);
    lv_obj_set_style_bg_opa(lv_obj_1, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_1, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
    lv_obj_t * lv_label_1 = lv_label_create(lv_obj_1);
    lv_label_bind_text(lv_label_1, subject, NULL);
    lv_obj_add_style(lv_label_1, &style_caption, 0);
    
    lv_obj_t * lv_label_2 = lv_label_create(lv_obj_1);
    lv_label_set_text(lv_label_2, unit);
    lv_obj_add_style(lv_label_2, &style_caption, 0);
    
    lv_obj_t * lv_slider_0 = lv_slider_create(lv_obj_0);
    lv_obj_set_align(lv_slider_0, LV_ALIGN_BOTTOM_MID);
    lv_obj_set_width(lv_slider_0, lv_pct(100));
    lv_obj_set_height(lv_slider_0, 10);
    lv_slider_set_min_value(lv_slider_0, min);
    lv_slider_set_max_value(lv_slider_0, max);
    lv_slider_bind_value(lv_slider_0, subject);
    lv_obj_add_style(lv_slider_0, &style_slider_main, 0);
    lv_obj_add_style(lv_slider_0, &style_slider_indicator, LV_PART_INDICATOR);
    lv_obj_add_style(lv_slider_0, &style_slider_knob, LV_PART_KNOB);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

