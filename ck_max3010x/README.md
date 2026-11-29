# MAX30102/30105 光学心率脉搏 1.0.0

基于 SparkFun MAX3010x 官方库读取红光与红外光反射强度（用于心率/血氧与颗粒检测）。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「MAX30102/30105 光学心率脉搏」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 MAX3010x 传感器数据。

使用前先初始化。Maxim MAX30102/MAX30105 硬件固定地址为 0x57 (87)。

## 积木清单

- **初始化 MAX3010x 地址**：7 位 I²C 地址整数常量，默认 87。
- **MAX3010x 更新采样**：读取红光与红外光通道 ADC 计数。
- **MAX3010x 就绪？**：初始化成功返回真。
- **MAX3010x 红外光强度 (IR)**：读取红外光通道强度。
- **MAX3010x 红光强度 (Red)**：读取红光通道强度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 88 改回 87。 预期定位实例：`ck_max3010x-config`；诊断码：`CK_MAX3010X_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
