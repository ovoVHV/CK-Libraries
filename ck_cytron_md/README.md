# Cytron MD 直流电机驱动 1.0.0

基于 Cytron Motor Drivers 官方库控制 Cytron MD10C/MD13S/MDD10A 等 PWM+DIR 大电流驱动器。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「Cytron MD 直流电机驱动」分类。解压 ZIP 后可打开 `examples/demo.ck`。

PWM 引脚接 D3，DIR 引脚接 D4，与控制器共地。

## 正常示例

Cytron 电机周期正转与停止。

速度范围为 -255~+255；通道号须为 1 或 2。

## 积木清单

- **初始化 Cytron 电机 通道 PWM DIR**：绑定 PWM 与 DIR 控制引脚。
- **Cytron 设置速度 通道 速度(-255~255)**：调节电机转向及转速。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_cytron_md-config`；诊断码：`CK_CYTRON_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
