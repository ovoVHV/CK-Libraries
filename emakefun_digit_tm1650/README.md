# 旧工程兼容：VK16K33（0x70）

历史包 ID 含 tm1650，实际驱动 VK16K33 / HT16K33（0x70）。真正的 TM1650 请选 TM1650 四位数码管。

# Emakefun 四位数码管 V1 (`emakefun_digit_tm1650`)

Emakefun I2C 四位数码管 V1（默认地址 0x70），支持数字/小数显示、冒号、亮度与清屏。

- 厂商：Emakefun
- 支持架构：`avr, esp32`
- 文档：https://docs.emakefun.com/sensors/displayers/TM1650/
- 上游官方库：https://github.com/emakefun-arduino-library/emakefun_digit_display
- 积木数量：5 块（CK `schema v2` 声明式运行时）
