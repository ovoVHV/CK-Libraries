# SCD30 NDIR CO2 1.0.0

基于 Sensirion SCD30 官方库读取 NDIR 二氧化碳浓度、温度与湿度。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「SCD30 NDIR CO2」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 SCD30 气体/环境读数。

使用前先初始化；部分空气质量传感器需要预热时间。Sensirion SCD30 芯片固定地址为 0x61 (97)。

## 积木清单

- **初始化 SCD30 地址**：7 位 I²C 地址整数常量，默认 97。
- **SCD30 更新采样**：检测数据就绪并刷新 CO2 与温湿度缓存。
- **SCD30 就绪？**：读数有效时返回真。
- **SCD30 CO2 (ppm)**：读取 CO2 浓度。
- **SCD30 温度（℃）**：读取温度。
- **SCD30 湿度（%RH）**：读取湿度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 98 改回 97。 预期定位实例：`ck_scd30-config`；诊断码：`CK_SCD30_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
