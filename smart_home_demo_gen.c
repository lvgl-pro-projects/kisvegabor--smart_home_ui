/**
 * @file smart_home_demo_gen.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "smart_home_demo_gen.h"

#if LV_USE_XML
#endif /* LV_USE_XML */

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *  STATIC VARIABLES
 **********************/

/*----------------
 * Translations
 *----------------*/

/**********************
 *  GLOBAL VARIABLES
 **********************/

/*--------------------
 *  Permanent screens
 *-------------------*/

/*----------------
 * Fonts
 *----------------*/

lv_font_t * montserrat_12;
extern lv_font_t montserrat_12_data;
lv_font_t * montserrat_14;
extern lv_font_t montserrat_14_data;
lv_font_t * montserrat_18;
extern lv_font_t montserrat_18_data;
lv_font_t * montserrat_22;
extern lv_font_t montserrat_22_data;

/*----------------
 * Images
 *----------------*/

const void * img_back;
extern const void * img_back_data;
const void * img_chevron_down;
extern const void * img_chevron_down_data;
const void * img_chevron_up;
extern const void * img_chevron_up_data;
const void * img_arrow_up;
extern const void * img_arrow_up_data;
const void * img_arrow_down;
extern const void * img_arrow_down_data;
const void * img_power;
extern const void * img_power_data;
const void * img_sun;
extern const void * img_sun_data;
const void * img_moon;
extern const void * img_moon_data;
const void * img_snowflake;
extern const void * img_snowflake_data;
const void * img_lightbulb;
extern const void * img_lightbulb_data;

/*----------------
 * Global styles
 *----------------*/

lv_style_t style_caption;

/*----------------
 * Subjects
 *----------------*/

lv_subject_t subject_thermostat;
lv_subject_t subject_fan;
lv_subject_t subject_dimmer1;
lv_subject_t subject_dimmer2;
lv_subject_t subject_lamp;

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void smart_home_demo_init_gen(const char * asset_path)
{
    char buf[256];


    /*----------------
     * Fonts
     *----------------*/

    /* get font 'montserrat_12' from a C array */
    montserrat_12 = &montserrat_12_data;
    /* get font 'montserrat_14' from a C array */
    montserrat_14 = &montserrat_14_data;
    /* get font 'montserrat_18' from a C array */
    montserrat_18 = &montserrat_18_data;
    /* get font 'montserrat_22' from a C array */
    montserrat_22 = &montserrat_22_data;


    /*----------------
     * Images
     *----------------*/
    img_back = &img_back_data;
    img_chevron_down = &img_chevron_down_data;
    img_chevron_up = &img_chevron_up_data;
    img_arrow_up = &img_arrow_up_data;
    img_arrow_down = &img_arrow_down_data;
    img_power = &img_power_data;
    img_sun = &img_sun_data;
    img_moon = &img_moon_data;
    img_snowflake = &img_snowflake_data;
    img_lightbulb = &img_lightbulb_data;

    /*----------------
     * Global styles
     *----------------*/

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_caption);
        lv_style_set_text_color(&style_caption, COLOR_MUTED);
        lv_style_set_text_font(&style_caption, montserrat_12);

        style_inited = true;
    }

    /*----------------
     * Subjects
     *----------------*/
    lv_subject_init_int(&subject_thermostat, 20);
    lv_subject_init_int(&subject_fan, 0);
    lv_subject_init_int(&subject_dimmer1, 60);
    lv_subject_init_int(&subject_dimmer2, 100);
    lv_subject_init_int(&subject_lamp, 3);

    /*----------------
     * Translations
     *----------------*/

#if LV_USE_XML
    /* Register widgets */

    /* Register fonts */
    lv_xml_register_font(NULL, "montserrat_12", montserrat_12);
    lv_xml_register_font(NULL, "montserrat_14", montserrat_14);
    lv_xml_register_font(NULL, "montserrat_18", montserrat_18);
    lv_xml_register_font(NULL, "montserrat_22", montserrat_22);

    /* Register subjects */
    lv_xml_register_subject(NULL, "subject_thermostat", &subject_thermostat);
    lv_xml_register_subject(NULL, "subject_fan", &subject_fan);
    lv_xml_register_subject(NULL, "subject_dimmer1", &subject_dimmer1);
    lv_xml_register_subject(NULL, "subject_dimmer2", &subject_dimmer2);
    lv_xml_register_subject(NULL, "subject_lamp", &subject_lamp);

    /* Register callbacks */
#endif

    /* Register all the global assets so that they won't be created again when globals.xml is parsed.
     * While running in the editor skip this step to update the preview when the XML changes */
#if LV_USE_XML && !defined(LV_EDITOR_PREVIEW)
    /* Register images */
    lv_xml_register_image(NULL, "img_back", img_back);
    lv_xml_register_image(NULL, "img_chevron_down", img_chevron_down);
    lv_xml_register_image(NULL, "img_chevron_up", img_chevron_up);
    lv_xml_register_image(NULL, "img_arrow_up", img_arrow_up);
    lv_xml_register_image(NULL, "img_arrow_down", img_arrow_down);
    lv_xml_register_image(NULL, "img_power", img_power);
    lv_xml_register_image(NULL, "img_sun", img_sun);
    lv_xml_register_image(NULL, "img_moon", img_moon);
    lv_xml_register_image(NULL, "img_snowflake", img_snowflake);
    lv_xml_register_image(NULL, "img_lightbulb", img_lightbulb);
#endif

#if LV_USE_XML == 0
    /*--------------------
     *  Permanent screens
     *-------------------*/
    /* If XML is enabled it's assumed that the permanent screens are created
     * manaully from XML using lv_xml_create() */
#endif
}

/* Callbacks */

/**********************
 *   STATIC FUNCTIONS
 **********************/