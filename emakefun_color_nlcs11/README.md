# Emakefun NLCS11 颜色传感器 (`emakefun_color_nlcs11`)

Emakefun NLCS11 I2C 颜色识别传感器，支持增益与积分时间设置及 R/G/B/C 分量读取。

- 厂商：Emakefun
- 支持架构：`avr, esp32`
- 文档：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/color_sensor_nlcs11/color_sensor_nlcs11
- 上游官方库：https://github.com/emakefun-arduino-library/emakefun_color_sensor_nlcs11
- 积木数量：6 块（CK `schema v2` 声明式运行时）

## 随包示例

每轮先采样，再依次输出 R、G、B。换色卡时比较三个通道，照明和距离保持一致。 打开 `examples/demo.ck`，串口监视器设为 115200。
