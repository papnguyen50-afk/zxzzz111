# Custom ESP32-S3 Board (PCM5102A + INMP441 + TFT 1.3" ST7789)

## Pin Mapping

- **Audio**
  - PCM5102A: DIN=GPIO7, BCK=GPIO15, LRCK=GPIO16
  - INMP441: WS=GPIO4, SCK=GPIO5, SD=GPIO6 (L/R=GND)
- **Display ST7789 1.3" (SPI)**
  - BL=GPIO17
  - MOSI/SDA=GPIO41
  - SCLK=GPIO42
  - DC=GPIO1
  - RST=GPIO2
  - CS → GND (DISPLAY_CS_PIN=-1)
- **Buttons**
  - BOOT=GPIO0 (reset Wi-Fi + toggle chat)
  - WAKE=GPIO47 (toggle chat on/off)
  - Vol+/Vol-: không dùng (voice control)
- **LED**
  - Built-in: GPIO48
  - LED strip WS2812B: GPIO8 (tùy chọn)
- **Relay / MCP (tùy chọn)**
  - LAMP=GPIO18, RELAY1=GPIO19, RELAY2=GPIO20

## Build
```
idf.py set-target esp32s3
idf.py fullclean
idf.py -DBOARD=custom-esp32s3-pcm5102a build
idf.py -p COMx erase_flash
idf.py -p COMx flash
```

## Lưu ý
- ST7789 SPI, CS nối GND, SPI mode 0.
- Backlight BL bật ở GPIO17; panel gọi `disp_on_off(true)` sau init.
- Audio: xuất stereo (slot L+R) đến PCM5102A; mic mono lấy kênh Left.
- Nút WAKE để bật/tắt trạng thái chat khi cần.

