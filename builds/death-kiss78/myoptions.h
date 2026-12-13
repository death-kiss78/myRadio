#ifndef myoptions_h
#define myoptions_h

/*        ************************************************************************      */
/*        *        This file must be in the root folder of the sketch !!!        *      */
/*        ************************************************************************      */
/*        . . .  CHECK options.h for full options, examples, and overrides   . . .      */


#if defined(lcd_wiki_4_0)

// ESP32-S3 ES3C28S (ESP32-S3-N16R8)(4.0)
// Display: ST7796 (SPI 480x320 TFT)
// Audio Decoder: ES8311 (PCM I2S Mono Decoder)
// SPI Bus A: ST7796 (SPI 480x320 TFT)

/* --- Firmware File --- */
  #define FIRMWARE "death-kiss78_lcd_wiki_4_0.bin" // "esp32_s3_n16r8", "ESP32-S3", "Death-Kiss78"
  #define FIRMWARE_NAME "LCD Wiki 4.0" // "https://death-kiss78.github.io/myRadio/boards.html?board=lcd_wiki_4_0"

#define ENABLE_UPDATER // enables OTA updates
#define ESPFILEUPDATER_VERBOSE true // This enables ESPFileUpdater's debug log in serial.  Only add if you really want to watch serial log for what may be causing fetch errors.
#define CHECKUPDATEURL_TIME "10 minutes"

/* --- SPI Bus Pins --- */
#define SPIA_SCK             12
#define SPIA_MISO            255
#define SPIA_MOSI            11

/* --- Display --- */
#define DSP_MODEL            DSP_ST7796
#define TFT_DC               46
#define TFT_RST              -1        /* pin RST is attached to (-1 = EN pin) */
#define BRIGHTNESS_PIN       45        /* pin that controls brightness / backlight (255 = unused) */
#define DSP_DIMMING_ENABLED  true      /* enable screen dimming (depends on brightness pin) */
#define DSP_INVERT_QUIRK     true      /* fixes display inversion quirk (very common) */
#define BIG_BOOT_LOGO        true      /* set to false to save space */
#define TFT_CS               10        /* pin CS is attached to (255 = tied to GND) */

/* --- Audio Decoder --- */
#define I2S_MCLK             4
#define I2S_BCLK             5
#define I2S_LRC              7
#define I2S_DOUT             8
#define I2S_DIN              6
#define MUTE_PIN             1         /* pin MUTE is attached to (255 for unused) */
#define ES8311_I2C_SDA       16        /* may fix volume control on boot */
#define ES8311_I2C_SCL       15        /* may fix volume control on boot */
#define USE_ES8311
#define MUTE_VAL             HIGH      /* enables turning off audio amplifier */
#define ES8311_MAX_I2S       180       /* maximum I2S value to allow when mapping to ES8311 codec (0..254) */
#define PLAYER_FORCE_MONO    true      /* forces VU meter to mono mode */

/* --- Inputs --- */
#define TS_MODEL             TS_MODEL_FT6336
#define TS_SDA               16
#define TS_SCL               15
#define TS_INT               17
#define TS_RST               18
#define ENC_CLK              2
#define ENC_DT               3
#define ENC_SW               14
#define ENC_STEPS            4         /* rotary encoder steps (default 2) */
#define ENC_PULLUP           true      /* use internal pullup on rotary (default true) */
#define ENC_SW_PULLUP        true      /* use internal pullup on button (default true) */
#define BTN_MODE             0
#define BTN_MODE_PULLUP      true      /* use internal pullup on button (default true) */

/* --- Peripherals and Build Options --- */
#define RGB_LED_PIN          42
#define RGB_LED_ORDER        NEO_GRB   /* type of pixel (usually NEO_GRB) see https://learn.adafruit.com/adafruit-neopixel-uberguide/arduino-library-use */
#define IR_PIN               21
#define IR_TIMEOUT           80        /* kTimeout, see IRremoteESP8266 documentation */
#define SDMMC_CLK            38
#define SDMMC_CMD            40
#define SDMMC_D0             39
#define SDMMC_D1             41
#define SDMMC_D2             48
#define SDMMC_D3             47

#define MDNS_HOST            "myradio" /* Hostname without the .local suffix. If left blank, the firmware uses the chip ID. */

#endif 


#if defined(lcd_wiki_2_8)
// ESP32-S3 ES3C28P (ESP32-S3-N16R8)(2.8)
// Display: ILI9341 (SPI 320x240 TFT)
// Audio Decoder: ES8311 (PCM I2S Mono Decoder)
// SPI Bus A: ILI9341 (SPI 320x240 TFT)

/* --- Firmware File --- */
  #define FIRMWARE "death-kiss78_lcd_wiki_2_8.bin" // "esp32_s3_n16r8", "ESP32-S3", "Death-Kiss78"
  #define FIRMWARE_NAME "LCD Wiki 2.8" // "https://death-kiss78.github.io/myRadio/boards.html?board=lcd_wiki_2_8"

#define ENABLE_UPDATER // enables OTA updates
#define ESPFILEUPDATER_VERBOSE true // This enables ESPFileUpdater's debug log in serial.  Only add if you really want to watch serial log for what may be causing fetch errors.
#define CHECKUPDATEURL_TIME "10 minutes"

/* --- SPI Bus Pins --- */
#define SPIA_SCK             12
#define SPIA_MISO            255
#define SPIA_MOSI            11

/* --- Display --- */
#define DSP_MODEL            DSP_ILI9341
#define TFT_DC               46
#define TFT_RST              -1        /* pin RST is attached to (-1 = EN pin) */
#define BRIGHTNESS_PIN       45        /* pin that controls brightness / backlight (255 = unused) */
#define DSP_INVERT_QUIRK     true      /* fixes display inversion quirk (very common) */
#define TFT_CS               10        /* pin CS is attached to (255 = tied to GND) */

/* --- Audio Decoder --- */
#define I2S_MCLK             4
#define I2S_BCLK             5
#define I2S_LRC              7
#define I2S_DOUT             8
#define I2S_DIN              6
#define MUTE_PIN             1         /* pin MUTE is attached to (255 for unused) */
#define ES8311_I2C_SDA       16        /* may fix volume control on boot */
#define ES8311_I2C_SCL       15        /* may fix volume control on boot */
#define USE_ES8311
#define MUTE_VAL             HIGH      /* enables turning off audio amplifier */
#define ES8311_MAX_I2S       180       /* maximum I2S value to allow when mapping to ES8311 codec (0..254) */
#define PLAYER_FORCE_MONO    true      /* forces VU meter to mono mode */

/* --- Inputs --- */
#define TS_MODEL             TS_MODEL_FT6336
#define TS_SDA               16
#define TS_SCL               15
#define TS_INT               17
#define TS_RST               18
#define ENC_CLK              2
#define ENC_DT               3
#define ENC_SW               14
#define ENC_STEPS            4         /* rotary encoder steps (default 2) */
#define BTN_MODE             0

/* --- Peripherals and Build Options --- */
#define RGB_LED_PIN          42
#define IR_PIN               21
#define SDMMC_CLK            38
#define SDMMC_CMD            40
#define SDMMC_D0             39
#define SDMMC_D1             41
#define SDMMC_D2             48
#define SDMMC_D3             47

#define MDNS_HOST            "myradio" /* Hostname without the .local suffix. If left blank, the firmware uses the chip ID. */

#endif 


#if defined(multimedia_kit)

// ESP32-S3 N16R8 (16MB Flash 8MB PSRAM) (42 Pin)
// Display: ST7789 (SPI TFT)
// Audio Decoder: I2S (PCM I2S Decoder)
// SPI Bus A: ST7789 (SPI TFT)

/* --- Firmware File --- */
  #define FIRMWARE "death-kiss78_multimedia_kit.bin" // "esp32_s3_n16r8", "ESP32-S3", "Death-Kiss78"
  #define FIRMWARE_NAME "Multimedia Kit" // "https://death-kiss78.github.io/myRadio/boards.html?board=multimedia_kit"

#define ENABLE_UPDATER // enables OTA updates
#define ESPFILEUPDATER_VERBOSE true // This enables ESPFileUpdater's debug log in serial.  Only add if you really want to watch serial log for what may be causing fetch errors.
#define CHECKUPDATEURL_TIME "10 minutes"

/* --- SPI Bus Pins --- */
#define SPIA_SCK             21
#define SPIA_MISO            255
#define SPIA_MOSI            20

/* --- Display --- */
#define DSP_MODEL            DSP_ST7789
#define TFT_DC               0
#define TFT_RST              -1        /* pin RST is attached to (-1 = EN pin) */
#define BRIGHTNESS_PIN       255       /* pin that controls brightness / backlight (255 = unused) */
#define TFT_CS               47        /* pin CS is attached to (255 = tied to GND) */

/* --- Audio Decoder --- */
#define I2S_DOUT             41
#define I2S_BCLK             42
#define I2S_LRC              14

/* --- Inputs --- */
#define TS_MODEL             TS_MODEL_FT6336
#define TS_SDA               2
#define TS_SCL               1
#define TS_INT               255
#define TS_RST               255

/* --- Peripherals and Build Options --- */
#define RGB_LED_PIN          48
#define SDMMC_CLK            39
#define SDMMC_CMD            38
#define SDMMC_D0             40

#define MDNS_HOST            "myradio" /* Hostname without the .local suffix. If left blank, the firmware uses the chip ID. */

#endif 


/* --- User Defaults --- */
#define DSP_LOCALE           "ro_RO"
#define TIMEZONE_NAME        "Europe/Rome"
#define TIMEZONE_POSIX       "CET-1CEST,M3.5.0,M10.5.0/3"
#define CLOCK_TWELVE         false
#define NUMBERED_PLAYLIST    true
#define ONE_CLICK_SWITCH     false
#define SCREEN_FLIP          false
#define SS_PLAYING           false
#define SS_NOTPLAYING        false
#define SHOW_BUFFERBAR       true
#define SHOW_VU_METER        true
#define SMART_START          false
#define SNTP_1               "0.pool.ntp.org"
#define SNTP_2               "pool.ntp.org"
#define TOUCH_FLIP           "true"
#define VOLUME_PAGE          true
#define WEATHER_METRIC       true
#define WEATHER_LAT          "37.94635" /* latitude */
#define WEATHER_LON          "15.36671" /* longitude */
#define WIFI_SCAN_BEST_RSSI  true


#if defined(lcd_wiki_4_0) || defined(lcd_wiki_2_8)

/* --- Battery --- */
#define BATTERY_PIN 9                  /* GPIO9: ADC pin for battery voltage */
#define BATTERY_DIVIDER_RATIO 2.0      /* 100k + 100k voltage divider = 1:2 ratio */
#define BATTERY_ADC_REF_MV    3438     /* ESP32-S3 ADC reference voltage (calibrated EL103565 3000mAh 11.1Wh) */
#define BATTERY_UPDATE_INTERVAL 60     /* Update every 60 seconds */

#endif 

#if defined(multimedia_kit)

/* --- Battery --- */
#define BATTERY_PIN 19                  /* GPIO19: ADC pin for battery voltage */
#define BATTERY_DIVIDER_RATIO 4.0      /* voltage divider = 1:4 ratio */
#define BATTERY_ADC_REF_MV    3438     /* ESP32-S3 ADC reference voltage (calibrated EL103565 3000mAh 11.1Wh) */
#define BATTERY_UPDATE_INTERVAL 60     /* Update every 60 seconds */

#endif 

/* --- Extra defines --- */
  #define RADIO_BROWSER_NO_SEND_CLICKS
  #define PLAYLIST_DEFAULT_URL "https://death-kiss78.github.io/tv-online/playlists/playlist.csv"


#endif // myoptions_h
