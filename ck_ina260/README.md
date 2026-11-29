# INA260 精密电流功率 1.0.0

基于 Adafruit INA260 官方库读取内置 2mΩ 分流电阻的直流电压（mV）、电流与功率。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「INA260 精密电流功率」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 INA260 传感器数据。

使用前先初始化。TI INA260 通过 A0/A1 引脚支持 0x40~0x4F 地址。

## 积木清单

- **初始化 INA260 地址**：7 位 I²C 地址整数常量，默认 64。
- **INA260 更新采样**：读取电压、电流与功率。
- **INA260 就绪？**：采样有效返回真。
- **INA260 总线电压 (mV)**：读取总线电压（毫伏）。
- **INA260 电流 (mA)**：读取电流（毫安）。
- **INA260 功率 (mW)**：读取功率（毫瓦）。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 80 改回 64。 预期定位实例：`ck_ina260-config`；诊断码：`CK_INA260_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
