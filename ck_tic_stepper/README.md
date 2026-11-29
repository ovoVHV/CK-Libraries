# Pololu Tic I2C 步进控制器 1.0.0

基于 Pololu Tic 官方库通过 I²C 下发步进电机目标位置、速度控制及通信看门狗喂狗指令。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「Pololu Tic I2C 步进控制器」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 启动并周期性驱动 Tic I2C 输出变化。

执行机构请使用独立功率电源并与主控共地。Pololu Tic 控制器默认 I²C 地址为 14 (0x0E)，支持 1~127 范围可配地址。

## 积木清单

- **初始化 Tic I2C 地址**：7 位 I²C 地址整数常量，默认 14。
- **Tic 目标位置**：解除安全启动并命令步进运行到目标位置。
- **Tic 目标速度**：解除安全启动并按目标速度运转。
- **Tic 刷新通信超时**：喂狗重置指令超时保护。
- **Tic 当前步进位置**：读取当前步数位置。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 128 改回 14。 预期定位实例：`ck_tic_stepper-config`；诊断码：`CK_TIC_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
