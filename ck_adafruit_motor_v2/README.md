# Adafruit V2 I2C 电机扩展板 1.0.0

基于 Adafruit Motor Shield V2 官方库通过 I²C 同时控制最多 4 路直流电机。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「Adafruit V2 I2C 电机扩展板」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 启动并周期性驱动 Motor Shield V2 输出变化。

执行机构请使用独立功率电源并与主控共地。PCA9685 扩展板基础 I²C 地址范围为 0x60~0x7F (96~127)，默认 0x60 (96)。

## 积木清单

- **初始化 Motor Shield V2 地址**：7 位 I²C 地址整数常量，默认 96。
- **V2 电机扩展板运行 端口(1~4) 速度(-255~255)**：控制对应端口直流电机正反转和速度。
- **V2 电机扩展板释放 端口(1~4)**：释放电机转子停止输出。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 95 改回 96。 预期定位实例：`ck_adafruit_motor_v2-config`；诊断码：`CK_AFMS_V2_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
