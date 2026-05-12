/**
 * @file section_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "section_gen.h"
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

lv_obj_t * section_create(lv_obj_t * parent, const char * title, const char * subtitle)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_section_title1;
    static lv_style_t style_section_subtitle;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_section_title1);
        lv_style_set_text_color(&style_section_title1, COLOR_WHITE);
        lv_style_set_text_font(&style_section_title1, montserrat_22);
        lv_style_set_pad_bottom(&style_section_title1, 6);

        lv_style_init(&style_section_subtitle);
        lv_style_set_text_color(&style_section_subtitle, COLOR_MUTED);
        lv_style_set_text_font(&style_section_subtitle, montserrat_14);
        lv_style_set_pad_bottom(&style_section_subtitle, 4);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "section_#");
    lv_obj_set_width(lv_obj_0, lv_pct(100));
    lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_pad_row(lv_obj_0, 6, 0);
    lv_obj_set_style_bg_opa(lv_obj_0, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_0, 0, 0);
    lv_obj_set_style_outline_width(lv_obj_0, 0, 0);
    lv_obj_set_style_shadow_width(lv_obj_0, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_0, 0, 0);

    lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
    lv_obj_set_width(lv_obj_1, lv_pct(100));
    lv_obj_set_height(lv_obj_1, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_1, 8, 0);
    lv_obj_set_style_flex_cross_place(lv_obj_1, LV_FLEX_ALIGN_END, 0);
    lv_obj_set_style_bg_opa(lv_obj_1, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_1, 0, 0);
    lv_obj_set_style_outline_width(lv_obj_1, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_1);
    lv_label_set_text(lv_label_0, title);
    lv_obj_add_style(lv_label_0, &style_section_title1, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(lv_obj_1);
    lv_label_set_text(lv_label_1, subtitle);
    lv_obj_add_style(lv_label_1, &style_section_subtitle, 0);
    
    lv_obj_t * content = lv_obj_create(lv_obj_0);
    lv_obj_set_name(content, "content");
    lv_obj_set_width(content, lv_pct(100));
    lv_obj_set_height(content, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(content, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_pad_row(content, 8, 0);
    lv_obj_set_style_bg_opa(content, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(content, 0, 0);
    lv_obj_set_style_outline_width(content, 0, 0);
    lv_obj_set_style_pad_all(content, 0, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

