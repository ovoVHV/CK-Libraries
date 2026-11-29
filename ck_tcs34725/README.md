# TCS34725 RGB 颜色 1.0.0

基于 Adafruit TCS34725 官方库读取 R/G/B/Clear 四通道颜色与色温。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「TCS34725 RGB 颜色」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 TCS34725 测量值。

使用前先初始化，读取前先更新采样。TCS34725FN 标准版硬件固定 I²C 地址为 0x29 (41)。

## 积木清单

- **初始化 TCS34725 地址**：7 位 I²C 地址整数常量，默认 41。
- **TCS34725 更新采样**：读取 RGBC 与色温。
- **TCS34725 就绪？**：采样成功时返回真。
- **TCS34725 R 红色分量**：读取红色原始计数。
- **TCS34725 G 绿色分量**：读取绿色原始计数。
- **TCS34725 B 蓝色分量**：读取蓝色原始计数。
- **TCS34725 色温 (K)**：估算相关色温（开尔文）。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 42 改回 41。 预期定位实例：`ck_tcs34725-config`；诊断码：`CK_TCS34725_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
