# SGP40 VOC 指数 1.0.0

基于 Adafruit SGP40 官方库输出 VOC 空气质量指数与原始 MOX 信号。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「SGP40 VOC 指数」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 SGP40 气体/环境读数。

使用前先初始化；部分空气质量传感器需要预热时间。Sensirion SGP40 芯片固定使用 0x59 (89)。

## 积木清单

- **初始化 SGP40 地址**：7 位 I²C 地址整数常量，默认 89。
- **SGP40 测量 温度 ℃ 湿度 %**：带温湿度补偿测量 VOC 指数。
- **SGP40 就绪？**：测量有效时返回真。
- **SGP40 VOC 指数**：读取 0~500 范围 VOC 指数。
- **SGP40 原始信号**：读取 MOX 原始 ADC 计数。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 90 改回 89。 预期定位实例：`ck_sgp40-config`；诊断码：`CK_SGP40_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
