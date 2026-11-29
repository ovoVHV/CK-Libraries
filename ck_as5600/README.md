# AS5600 磁编码角度 1.0.0

基于 RobTillaart AS5600 官方库读取 12 位绝对角度、转速及径向磁铁状态。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「AS5600 磁编码角度」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 AS5600 传感器数据。

使用前先初始化。AMS AS5600 芯片固定地址为 0x36 (54)。

## 积木清单

- **初始化 AS5600 地址**：7 位 I²C 地址整数常量，默认 54。
- **AS5600 更新角度与转速**：读取并缓存绝对角度与角速度。
- **AS5600 就绪？**：初始化成功且读数有效返回真。
- **AS5600 绝对角度 (°)**：读取 0~360° 绝对磁编码角度。
- **AS5600 转速 (RPM)**：读取估算转速。
- **AS5600 检测到磁铁？**：检测到径向磁铁返回真。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 55 改回 54。 预期定位实例：`ck_as5600-config`；诊断码：`CK_AS5600_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
