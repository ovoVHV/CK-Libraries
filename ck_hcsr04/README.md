# HC-SR04 超声波测距 1.0.0

基于 ErickSimoes Ultrasonic 官方库通过 Trig/Echo 引脚测量障碍物距离。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「HC-SR04 超声波测距」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 5 V，GND 共地，Trig 接 D9，Echo 接 D8。

## 正常示例

串口 9600 每 200ms 打印测得距离（cm）。

两次触发建议间隔 ≥ 60ms 以消除回波干扰；通道号须为 1 或 2。

## 积木清单

- **初始化 HC-SR04 通道 Trig Echo**：绑定超声波传感器引脚。
- **HC-SR04 更新测距 通道**：发射超声脉冲并测量回波距离。
- **HC-SR04 测距有效？ 通道**：测到有效回波返回真。
- **HC-SR04 距离 (cm) 通道**：读取距离（厘米）。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_hcsr04-config`；诊断码：`CK_HCSR04_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
