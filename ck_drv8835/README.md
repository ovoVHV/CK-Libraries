# DRV8835 双路电机驱动 1.0.0

基于 Pololu DRV8835MotorShield 官方库同时控制 M1/M2 两路低压大电流直流电机。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「DRV8835 双路电机驱动」分类。解压 ZIP 后可打开 `examples/demo.ck`。

M1DIR=7、M1PWM=9、M2DIR=8、M2PWM=10，VIN 接电机电池并共地。

## 正常示例

M1/M2 电机周期正反运转。

速度范围为 -400 ~ +400；Uno 默认采用 Pin 9/10 Timer1 实现 20kHz 超声静音 PWM。通道号须为 1 或 2。

## 积木清单

- **初始化 DRV8835 通道 M1DIR M1PWM M2DIR M2PWM**：绑定 DRV8835 4 路控制引脚。
- **DRV8835 设置双路速度 通道 M1(-400~400) M2**：同步更新两路电机转速与方向。
- **DRV8835 全部停止 通道**：将 M1/M2 速度归零。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_drv8835-config`；诊断码：`CK_DRV8835_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
