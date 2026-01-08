#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

// Sample rates
#define AUDIO_INPUT_SAMPLE_RATE  16000
#define AUDIO_OUTPUT_SAMPLE_RATE 24000

// Sử dụng Simplex I2S mode (mic và speaker riêng biệt)
#define AUDIO_I2S_METHOD_SIMPLEX

#ifdef AUDIO_I2S_METHOD_SIMPLEX

// INMP441 Microphone pins (I2S0)
#define AUDIO_I2S_MIC_GPIO_WS   GPIO_NUM_4   // WS (LRCK)
#define AUDIO_I2S_MIC_GPIO_SCK  GPIO_NUM_5   // SCK (BCLK)
#define AUDIO_I2S_MIC_GPIO_DIN  GPIO_NUM_6   // SD (Data)

// PCM5102A DAC pins (I2S1)
#define AUDIO_I2S_SPK_GPIO_DOUT GPIO_NUM_7   // DIN
#define AUDIO_I2S_SPK_GPIO_BCLK GPIO_NUM_15  // BCK
#define AUDIO_I2S_SPK_GPIO_LRCK GPIO_NUM_16  // LRCK

#endif

// LED & Buttons
#define BUILTIN_LED_GPIO        GPIO_NUM_48
#define BOOT_BUTTON_GPIO        GPIO_NUM_0
#define TOUCH_BUTTON_GPIO       GPIO_NUM_NC
#define VOLUME_UP_BUTTON_GPIO   GPIO_NUM_NC
#define VOLUME_DOWN_BUTTON_GPIO GPIO_NUM_NC
#define WAKE_BUTTON_GPIO        GPIO_NUM_47

// TFT SPI 1.3" ST7789 (CS nối GND)
// Lưu ý: ESP32-S3 N16R8 Octal PSRAM/Flash dùng GPIO35~42 cho bus PSRAM/Flash.
// Không dùng 41/42 cho LCD. Dùng các chân tự do: 11/12/13/14.
#define DISPLAY_BACKLIGHT_PIN GPIO_NUM_17
#define DISPLAY_MOSI_PIN      GPIO_NUM_11   // SDA (MOSI)
#define DISPLAY_CLK_PIN       GPIO_NUM_12   // SCL (CLK)
#define DISPLAY_DC_PIN        GPIO_NUM_13
#define DISPLAY_RST_PIN       GPIO_NUM_14
#define DISPLAY_CS_PIN        GPIO_NUM_NC   // CS to GND

// Display settings cho ST7789 240x240 1.3" TFT
#define LCD_TYPE_ST7789_SERIAL
#define DISPLAY_WIDTH   240
#define DISPLAY_HEIGHT  240
#define DISPLAY_MIRROR_X false
#define DISPLAY_MIRROR_Y false
#define DISPLAY_SWAP_XY false
#define DISPLAY_INVERT_COLOR    true
#define DISPLAY_RGB_ORDER  LCD_RGB_ELEMENT_ORDER_RGB
#define DISPLAY_OFFSET_X  0
#define DISPLAY_OFFSET_Y  0
#define DISPLAY_BACKLIGHT_OUTPUT_INVERT false
#define DISPLAY_SPI_MODE 3   // thử mode 3 cho ST7789 module này

// GPIO cho LED visual (WS2812B)
#define LED_STRIP_GPIO GPIO_NUM_8
#define LED_STRIP_NUM 110  // Số lượng LED

// GPIO điều khiển thiết bị (MCP / relay)
#define LAMP_GPIO GPIO_NUM_18
#define RELAY1_GPIO GPIO_NUM_19
#define RELAY2_GPIO GPIO_NUM_20

// WebSocket Server URL
#define WEBSOCKET_URL "ws://192.168.1.111:8765"

#endif // _BOARD_CONFIG_H_

