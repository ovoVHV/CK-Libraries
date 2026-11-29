# HMC5883L 电子罗盘 1.0.0

基于 Adafruit HMC5883 Unified 官方库读取三轴磁场强度（µT）与航向角。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「HMC5883L 电子罗盘」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 HMC5883L 姿态/运动传感器轴向读数。

上电后先初始化再采样。Honeywell HMC5883L 硬件固定 7 位地址 0x1E (30)。

## 积木清单

- **初始化 HMC5883L 地址**：7 位 I²C 地址整数常量，默认 30。
- **HMC5883L 更新采样**：读取三轴磁场并计算水平航向角。
- **HMC5883L 就绪？**：采样成功返回真。
- **HMC5883L 航向角 (°)**：计算磁北航向角 0~360°。
- **HMC5883L 磁场 X (µT)**：X 轴磁感应强度。
- **HMC5883L 磁场 Y (µT)**：Y 轴磁感应强度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 31 改回 30。 预期定位实例：`ck_hmc5883l-config`；诊断码：`CK_HMC5883L_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
