# Emakefun I2C 级联扩展器

Emakefun TCA9548A 8 通道 I2C 多路复用扩展器（默认地址 0x74，可选 0x74-0x77），解决同地址 I2C 设备冲突。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/i2c_cascade_extender/i2c_cascade_extender

## 随包示例

在通道 0 单独连接一个 I²C 外设。示例选通后扫描可见地址并关闭所有通道；结果排除扩展器自身，但还会包含上游总线设备。-1 表示选通失败。 打开 `examples/demo.ck`，串口监视器设为 115200。
