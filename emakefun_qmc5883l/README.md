# Emakefun QMC5883L 电子罗盘

Emakefun QMC5883L 三轴电子指南针罗盘模块（默认地址 0x0D），读取方位角与三轴磁场强度 X/Y/Z。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/compass/compass

## 随包示例

水平旋转指南针，观察方位角变化；定向精度需要校准并远离磁铁。 打开 `examples/demo.ck`，串口监视器设为 115200。
