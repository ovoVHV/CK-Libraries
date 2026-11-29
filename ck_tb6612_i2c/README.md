# TB6612FNG I2C 电机驱动 (AVR) 1.0.0

基于 Seeed Grove Motor Driver TB6612FNG 官方库通过 I²C 控制两路直流电机（仅支持 AVR：上游自带 I2Cdev 使用了 ESP32 Core 3.3.6 不定义的 BUFFER_LENGTH）。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「TB6612FNG I2C 电机驱动 (AVR)」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 启动并周期性驱动 TB6612FNG 输出变化。

执行机构请使用独立功率电源并与主控共地。有效 7 位 I²C 地址范围为 1~127（0x14=20）。

## 积木清单

- **初始化 TB6612FNG 地址**：7 位 I²C 地址整数常量，默认 20。
- **TB6612 运行 路数(1/2) 速度(-255~255)**：设置指定路电机转动方向和速度。
- **TB6612 滑行停止 路数(1/2)**：断开驱动进入滑行状态。
- **TB6612 电磁刹车 路数(1/2)**：短接绕组快速制动。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 128 改回 20。 预期定位实例：`ck_tb6612_i2c-config`；诊断码：`CK_TB6612_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr。当前打包目标：arduino:avr:uno。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
