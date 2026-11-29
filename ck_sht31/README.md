# SHT31 温湿度 1.0.0

基于 Adafruit SHT31 官方库读取高精度温度与相对湿度，支持片上加热除湿。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「SHT31 温湿度」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 每秒输出一次 SHT31 测量值。

使用前先初始化；读数前建议执行一次更新采样。Sensirion SHT3x 仅支持 0x44 (ADDR=LOW) 与 0x45 (ADDR=HIGH)。

## 积木清单

- **初始化 SHT31 地址**：7 位 I²C 地址整数常量，当前默认 68。
- **SHT31 更新采样**：向传感器请求并缓存最新一次测量数据。
- **SHT31 就绪？**：传感器初始化成功且读数有效时返回真。
- **SHT31 温度（℃）**：读取摄氏温度。
- **SHT31 湿度（%RH）**：读取相对湿度。
- **SHT31 加热器**：控制内置加热器。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 70 改回 68。 预期定位实例：`ck_sht31-config`；诊断码：`CK_SHT31_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
