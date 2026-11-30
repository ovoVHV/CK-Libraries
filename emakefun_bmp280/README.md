# Emakefun BMP280 大气压传感器

Emakefun BMP280 I2C 数字气压与温度传感器（默认地址 0x76），读取温度、气压（Pa）及相对海拔（m）。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/atmospheric_pressure_sensor/atmospheric_pressure_sensor

## 随包示例

按实际接线选 0x76 或 0x77。串口依次输出气压（Pa）、最近通信状态和温度；拔线后压力应为 nan、状态为 0。 打开 `examples/demo.ck`，串口监视器设为 115200。
