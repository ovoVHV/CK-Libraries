# Emakefun RFX1 433M 无线接收模块

Emakefun RFX1 433.92MHz I2C 无线接收模块（默认地址 0x45），支持 6 档速率配置、窗口滤波与 24 位无线编码帧读取。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/rfx1/rfx1

## 随包示例

按下与接收模块兼容的 433 MHz 遥控器，收到原始帧时串口输出帧值。 打开 `examples/demo.ck`，串口监视器设为 115200。
