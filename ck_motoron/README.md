# Pololu Motoron I2C 电机控制器 1.0.0

基于 Pololu Motoron 官方库通过 I²C 控制多路有刷直流电机加速度与速度。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「Pololu Motoron I2C 电机控制器」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

Motoron 第 1 路电机周期性正转 400、停止、反转。

电机速度范围 -800~+800；驱动大功率电机时请为 VIN 提供独立电源并共地。

## 积木清单

- **初始化 Motoron 地址**：在默认 Wire 上初始化 Pololu Motoron 控制器。
- **Motoron 设置速度 通道(1~3) 速度(-800~800)**：带默认斜坡加减速设置目标电机速度。
- **Motoron 全部停止**：将 M1/M2 速度设零停止。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 128 改回 16 (0x10)。 预期定位实例：`ck_motoron-config`；诊断码：`CK_MOTORON_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
