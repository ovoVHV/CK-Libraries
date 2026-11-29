# MC33926 双路电机驱动 1.0.0

基于 Pololu DualMC33926MotorShield 官方库控制两路有刷电机并检测过流/故障状态。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「MC33926 双路电机驱动」分类。解压 ZIP 后可打开 `examples/demo.ck`。

按 Pololu Dual MC33926 Shield 标准接线或直插 Uno，VIN 接 5~28V 电源。

## 正常示例

驱动 M1/M2 循环调速运行。

速度范围 -400~+400；检测到故障标志时应停止输出排查短路/过温。通道号须为 1 或 2。

## 积木清单

- **初始化 MC33926 通道**：初始化双路 MC33926 扩展板。
- **MC33926 设置双路速度 通道 M1 M2**：同时设置两路速度。
- **MC33926 电流(mA) 通道 电机(1/2)**：读取电流反馈值。
- **MC33926 发生故障？ 通道**：驱动器出现过流或欠压故障返回真。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_mc33926-config`；诊断码：`CK_MC33926_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
