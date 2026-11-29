# AS7341 光谱颜色 1.0.0

基于 Adafruit AS7341 官方库读取多波段可见光谱、Clear 与近红外 NIR 通道。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「AS7341 光谱颜色」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 AS7341 测量值。

使用前先初始化，读取前先更新采样。AMS AS7341 硬件固定 I²C 地址为 0x39 (57)。

## 积木清单

- **初始化 AS7341 地址**：7 位 I²C 地址整数常量，默认 57。
- **AS7341 扫描全部光谱通道**：同步采样可见光与 NIR 通道。
- **AS7341 就绪？**：光谱扫描成功时返回真。
- **AS7341 红色波段 (630nm)**：读取 F7 红色波段计数值。
- **AS7341 绿色波段 (515nm)**：读取 F4 绿色波段计数值。
- **AS7341 蓝色波段 (445nm)**：读取 F2 蓝色波段计数值。
- **AS7341 近红外波段 (NIR)**：读取近红外通道计数值。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 58 改回 57。 预期定位实例：`ck_as7341-config`；诊断码：`CK_AS7341_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
