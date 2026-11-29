# ADS1115 16位ADC 1.0.0

基于 Adafruit ADS1X15 官方库通过 I²C 读取 4 路 16 位高精度单端模拟电压。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「ADS1115 16位ADC」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 ADS1115 传感器数据。

使用前先初始化。TI ADS1115 由 ADDR 引脚选择 0x48~0x4B。

## 积木清单

- **初始化 ADS1115 地址**：7 位 I²C 地址整数常量，默认 72。
- **ADS1115 就绪？**：ADS1115 初始化成功返回真。
- **ADS1115 读取原始值 通道(0~3)**：读取 16 位有符号原始码。
- **ADS1115 读取电压 (V) 通道(0~3)**：按当前增益换算为伏特电压。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 76 改回 72。 预期定位实例：`ck_ads1115-config`；诊断码：`CK_ADS1115_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
