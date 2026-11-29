# LTR390 紫外线 UV 1.0.0

基于 Adafruit LTR390 官方库读取 UVA/UVB 紫外线原始计数与环境光。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「LTR390 紫外线 UV」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 LTR390 测量值。

使用前先初始化，读取前先更新采样。Lite-On LTR390 硬件固定地址为 0x53 (83)。

## 积木清单

- **初始化 LTR390 地址**：7 位 I²C 地址整数常量，默认 83。
- **LTR390 更新采样**：读取 UV 与环境光原始数据。
- **LTR390 就绪？**：采样就绪返回真。
- **LTR390 UV 原始值**：读取紫外线通道数据。
- **LTR390 环境光原始值**：读取环境光通道数据。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 84 改回 83。 预期定位实例：`ck_ltr390-config`；诊断码：`CK_LTR390_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
