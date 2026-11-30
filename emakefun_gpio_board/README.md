# Emakefun I2C GPIO 扩展板 (`emakefun_gpio_board`)

Emakefun 8 路 I2C GPIO 扩展板（E0-E7，地址 0x24），支持数字输入输出、ADC 采集、12位 PWM 与 E1/E2 舵机控制。

- 厂商：Emakefun
- 支持架构：`avr, esp32`
- 文档：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/gpio_expansion_board/gpio_expansion_board
- 上游官方库：https://github.com/emakefun-arduino-library/emakefun_gpio_expansion_board
- 积木数量：7 块（CK `schema v2` 声明式运行时）

## 随包示例

示例将扩展板 E0 配成上拉输入。用导线把 E0 接地再松开，串口读数应随之改变。 打开 `examples/demo.ck`，串口监视器设为 115200。
