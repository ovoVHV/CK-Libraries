# VNH5019 大功率电机扩展板 1.0.0

基于 Pololu DualVNH5019MotorShield 官方库控制双路大功率 H 桥驱动并监测相电流。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「VNH5019 大功率电机扩展板」分类。解压 ZIP 后可打开 `examples/demo.ck`。

按 Pololu Dual VNH5019 Shield 标准直接插接在 Uno 上，VIN 接大功率直流电池。

## 正常示例

M1/M2 周期正反转运转。

速度范围为 -400~+400，电流检测通过 A0/A1 读取；通道号须为 1 或 2。

## 积木清单

- **初始化 VNH5019 扩展板 通道**：初始化扩展板方向、PWM 与电流检测引脚。
- **VNH5019 双路速度 通道 M1 M2**：同时设置 M1/M2 速度与方向。
- **VNH5019 刹车 通道 M1力度 M2力度**：施加双路主动电磁制动。
- **VNH5019 电机电流(mA) 通道 电机(1/2)**：估算指定通道电机电流（毫安）。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_vnh5019-config`；诊断码：`CK_VNH5019_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
