/*************************************************************************************
    TFT320x240 displays configuration file.
*************************************************************************************/

#ifndef displayTFT320x240conf_h
#define displayTFT320x240conf_h

#define TFT_BORDER      8
#define MAX_WIDTH       DSP_WIDTH-TFT_BORDER*2
#define BOOTLOGOTOP     68

const BootData _bootConfig PROGMEM = {
        /* SCROLLS             {{ offset, top, fontsize, align }, width } */
        .apTitleConf         = {{ TFT_BORDER, TFT_BORDER, 3, WA_CENTER }, MAX_WIDTH },
        .apSettConf          = {{ TFT_BORDER, 240-TFT_BORDER-16, 2, WA_LEFT }, MAX_WIDTH },
        /* LINES + RECTANGLES  {{ offset, top, 0, 0 }, width, height, outlined } */
        .apTitleBGConf       = {{ 0, 0, 0, 0 }, DSP_WIDTH, 38, false },
        /* WIDGETS             { offset, top, fontsize, align } */
        .bootstrConf         = { 0, 182, 1, WA_CENTER },
        .apNameConf          = { TFT_BORDER, 66, 2, WA_CENTER },
        .apName2Conf         = { TFT_BORDER, 90, 2, WA_CENTER },
        .apPassConf          = { TFT_BORDER, 130, 2, WA_CENTER },
        .apPass2Conf         = { TFT_BORDER, 154, 2, WA_CENTER },
        .bootWdtConf         = { 0, 162, 1, WA_CENTER },
        /* BOOT PROGRESS       { frame interval, line character width, progress characters } */
        .bootPrgConf         = { 90, 14, 4 },
};

const char _layoutNames[][64] PROGMEM = {
    "Default",
    "BoomBox",
};

/* LAYOUT DEFINITIONS */

const LayoutData _layouts[] PROGMEM = {
    {   // Default
        /* SCROLLS             {{ offset, top, fontsize, align }, width } */
        .metaConf            = {{ TFT_BORDER, TFT_BORDER, 3, WA_LEFT }, 260 },
        .title1Conf          = {{ TFT_BORDER, 48, 2, WA_LEFT }, MAX_WIDTH-44 },
        .title2Conf          = {{ TFT_BORDER, 72, 2, WA_LEFT }, MAX_WIDTH-44 },
        .playlistConf        = {{ TFT_BORDER, 112, 2, WA_LEFT }, MAX_WIDTH },
        .weatherConf         = {{ TFT_BORDER, 87, 2, WA_LEFT }, MAX_WIDTH },
        /* SLIDER BARS         {{ offset, top, 0, 0 }, width, height, outlined } */
        .volbarConf          = {{ TFT_BORDER, 240-TFT_BORDER-6, 0, 0 }, MAX_WIDTH, 6, true },
        .bufferbarConf       = {{ 0, 239, 0, 0 }, DSP_WIDTH, 1, false },
        /* LINES + RECTANGLES  {{ offset, top, 0, 0 }, width, height, outlined } */
        .metaBGConf          = {{ 0, 0, 0, 0 }, DSP_WIDTH, 38, false },
        .metaBGConfInv       = {{ 0, 38, 0, 0 }, DSP_WIDTH, 1, false },
        .underLineConf       = { }, // unused
        .overLineConf        = {{ 8, 47, 0, 0 }, 70, 53, true },
        .playlBGConf         = {{ 0, 107, 0, 0 }, DSP_WIDTH, 24, false },
        /* WIDGETS             { offset, top, fontsize, align } */
        //.bitrateConf         = { 70, 191, 1, WA_LEFT },
        .bitrateConf         = { }, // unused
        .voltxtConf          = { 0, 214, 1, WA_CENTER },
        .batteryConf         = { (DSP_WIDTH*2)/3+2, 214, 1, WA_LEFT },
        .iptxtConf           = { TFT_BORDER, 214, 1, WA_LEFT },
        .rssiConf            = { TFT_BORDER, 208, 2, WA_RIGHT },
        /* NUMBERS FONT        { offset, top, fontsize (1=15/10, 2=35/15, 3=52/21, 4=70/28), align } */
        .numConf             = { 0, 150, 3, WA_CENTER },
        .clockConf           = { 8, 176, 3, WA_RIGHT },
        /* VU BARS WIDGET      { offset, top, 0, align (WA_LEFT=default / WA_CENTER=boombox / WA_RIGHT=rotate 90) } */
        .vuConf              = { TFT_BORDER, 100, 0, WA_LEFT },
        /* CODEC BADGE         {{ offset, top, fontsize, align }, dimension} */
        .fullbitrateConf     = {{ DSP_WIDTH-TFT_BORDER-34, 43, 2, WA_LEFT }, 42 },
        /* VU BANDS            { onebandwidth, onebandheight, bandsHspace, bandsVspace, numofbands } */
        .bandsConf           = { 24, 100, 4, 2, 10 },
        /* MOVES               { left, top, width } */
        .clockMove           = { 8, 176, 0 },
        .weatherMove         = { TFT_BORDER, 97, MAX_WIDTH },
        .weatherMoveVU       = { 70, 97, MAX_WIDTH-70+TFT_BORDER },
        /* TRANSFORMS          boolean */
        .fullClock           = true, // the divider and the day/date column right of the time
        .seconds             = true, // the seconds block right of the time
        .shareWeatherIP      = false, // IP and weather share the same row
        .shareBattRSSI       = false, // RSSI and battery share the same row
        .rssiDigit           = false, // signal drawn as a number, not bars
    },
    {   // BoomBox
        /* SCROLLS             {{ offset, top, fontsize, align }, width } */
        .metaConf            = {{ TFT_BORDER, TFT_BORDER, 3, WA_CENTER }, 260 },
        .title1Conf          = {{ TFT_BORDER, 154, 2, WA_CENTER }, MAX_WIDTH },
        .title2Conf          = {{ TFT_BORDER, 170, 2, WA_CENTER }, MAX_WIDTH },
        .playlistConf        = {{ TFT_BORDER, 110, 2, WA_LEFT }, MAX_WIDTH },
        .weatherConf         = {{ TFT_BORDER, 126, 2, WA_CENTER }, MAX_WIDTH },
        /* SLIDER BARS         {{ offset, top, 0, 0 }, width, height, outlined } */
        .volbarConf          = {{ TFT_BORDER, 231, 0, 0 }, MAX_WIDTH, 4, true },
        .bufferbarConf       = {{ 0, DSP_HEIGHT-1, 0, 0 }, DSP_WIDTH, 1, false },
        /* LINES + RECTANGLES  {{ offset, top, 0, 0 }, width, height, outlined } */
        .metaBGConf          = {{ 0, 0, 0, 0 }, DSP_WIDTH, 38, false },
        .metaBGConfInv       = {{ 0, 38, 0, 0 }, DSP_WIDTH, 1, false },
        .underLineConf       = {{ 0, 145, 0, 0 }, DSP_WIDTH, 2, false },
        .overLineConf        = {{ TFT_BORDER, 47, 0, 0 }, 70, 53, true },
        .playlBGConf         = {{ 0, 104, 0, 0 }, DSP_WIDTH, 27, false },
        /* WIDGETS             { offset, top, fontsize, align } */
        //.bitrateConf         = { TFT_BORDER, 148, 1, WA_RIGHT },
        .bitrateConf         = { }, // unused
        // ??? chtxtConf     = { 210 ,214, 1, WA_LEFT };
        .voltxtConf          = { 0, 217, 1, WA_CENTER },
        .batteryConf         = { (DSP_WIDTH*2)/3+2, 217, 1, WA_LEFT },
        .iptxtConf           = { TFT_BORDER, 217, 1, WA_LEFT },
        .rssiConf            = { TFT_BORDER, 217, 2, WA_RIGHT },
        /* NUMBERS FONT        { offset, top, fontsize (1=15/10, 2=35/15, 3=52/21, 4=70/28), align } */
        .numConf             = { 0, 150, 3, WA_CENTER },
        .clockConf           = { TFT_BORDER, 100, 3, WA_RIGHT },
        /* VU BARS WIDGET      { offset, top, 0, align (WA_LEFT=default / WA_CENTER=boombox / WA_RIGHT=rotate 90) } */
        .vuConf              = { 25, 189, 0, WA_CENTER },
        /* CODEC BADGE         {{ offset, top, fontsize, align }, dimension} */
        .fullbitrateConf     = {{ DSP_WIDTH-TFT_BORDER-34, 0, 2, WA_RIGHT }, 38 },
        /* VU BANDS            { onebandwidth, onebandheight, bandsHspace, bandsVspace, numofbands } */
        .bandsConf           = { 133, 19, 3, 2, 20 },
        /* MOVES               { left, top, width } */
        .clockMove           = { TFT_BORDER, 100, 0 },
        .weatherMove         = { TFT_BORDER, 126, MAX_WIDTH },
        .weatherMoveVU       = { TFT_BORDER, 126, MAX_WIDTH },
        /* TRANSFORMS          boolean */
        .fullClock           = true, // the divider and the day/date column right of the time
        .seconds             = true, // the seconds block right of the time
        .shareWeatherIP      = false, // IP and weather share the same row
        .shareBattRSSI       = false, // RSSI and battery share the same row
        .rssiDigit           = true, // signal drawn as a number, not bars
    },
};

/* STRINGS */
const char numtxtFmt[]            PROGMEM = "%d";
const char rssiFmt[]              PROGMEM = "\021\022%d%%";
const char iptxtFmt[]             PROGMEM = "\021\022%s";
const char voltxtFmt[]            PROGMEM = "%d";
const char batterytxtFmt[]        PROGMEM = "%d%%";
const char bitrateFmt[]           PROGMEM = "%d kBs";

#endif
