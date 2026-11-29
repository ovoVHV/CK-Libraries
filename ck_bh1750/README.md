# BH1750 数字光照 1.0.0

基于 claws/BH1750 官方库读取环境光照强度（lx）。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「BH1750 数字光照」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 BH1750 测量值。

使用前先初始化，读取前先更新采样。ROHM BH1750 仅支持 ADDR=LOW (0x23/35) 与 ADDR=HIGH (0x5C/92)。

## 积木清单

- **初始化 BH1750 地址**：7 位 I²C 地址整数常量，默认 35。
- **BH1750 更新采样**：读取最新光照强度。
- **BH1750 就绪？**：光照读数有效时返回真。
- **BH1750 光照度 (lx)**：读取环境照度（勒克斯）。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 36 改回 35。 预期定位实例：`ck_bh1750-config`；诊断码：`CK_BH1750_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
