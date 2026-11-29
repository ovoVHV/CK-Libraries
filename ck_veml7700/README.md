# VEML7700 环境光 1.0.0

基于 Adafruit VEML7700 官方库读取高精度环境照度（lx）与白光通道。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「VEML7700 环境光」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 VEML7700 测量值。

使用前先初始化，读取前先更新采样。Vishay VEML7700 硬件固定地址为 0x10 (16)。

## 积木清单

- **初始化 VEML7700 地址**：7 位 I²C 地址整数常量，默认 16。
- **VEML7700 更新采样**：读取照度与白光通道。
- **VEML7700 就绪？**：读数有效时返回真。
- **VEML7700 光照度 (lx)**：读取环境照度。
- **VEML7700 白光数值**：读取白光强度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 17 改回 16。 预期定位实例：`ck_veml7700-config`；诊断码：`CK_VEML7700_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
