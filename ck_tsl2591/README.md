# TSL2591 高动态光照 1.0.0

基于 Adafruit TSL2591 官方库读取高动态范围可见光、红外光与 Lux 照度。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「TSL2591 高动态光照」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 TSL2591 测量值。

使用前先初始化，读取前先更新采样。AMS TSL2591 硬件固定 I²C 地址为 0x29 (41)。

## 积木清单

- **初始化 TSL2591 地址**：7 位 I²C 地址整数常量，默认 41。
- **TSL2591 更新采样**：读取全光谱与红外光并计算照度。
- **TSL2591 就绪？**：照度有效时返回真。
- **TSL2591 光照度 (lx)**：读取计算后的照度。
- **TSL2591 可见光通道**：读取可见光计数。
- **TSL2591 红外光通道**：读取红外光计数。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 42 改回 41。 预期定位实例：`ck_tsl2591-config`；诊断码：`CK_TSL2591_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
