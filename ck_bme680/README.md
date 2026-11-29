# BME680 气体环境 1.0.0

基于 Adafruit BME680 官方库读取温度、湿度、气压与 VOC 气敏电阻。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「BME680 气体环境」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 BME680 气体/环境读数。

使用前先初始化；部分空气质量传感器需要预热时间。Bosch BME680 硬件仅支持 0x76 与 0x77。

## 积木清单

- **初始化 BME680 地址**：7 位 I²C 地址整数常量，默认 118。
- **BME680 更新采样**：执行一次完整温湿度气压气体采样。
- **BME680 就绪？**：采样有效时返回真。
- **BME680 温度（℃）**：读取温度。
- **BME680 湿度（%RH）**：读取湿度。
- **BME680 气压（hPa）**：读取气压。
- **BME680 气敏电阻（kΩ）**：读取气体传感器阻值。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 120 改回 118。 预期定位实例：`ck_bme680-config`；诊断码：`CK_BME680_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
