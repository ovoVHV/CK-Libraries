# Emakefun TCS34725 颜色识别

Emakefun TCS34725 I2C 颜色识别传感器（固定地址 0x29），读取 R/G/B 色彩分量、环境透明光通量、照度与色温。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/TCS34725/TCS34725_zh-cn

## 随包示例

把红、绿、蓝色物体依次放到探头前，比较三个颜色通道。暗处可以为零；最后一行状态为 0 表示通信失败。 打开 `examples/demo.ck`，串口监视器设为 115200。
