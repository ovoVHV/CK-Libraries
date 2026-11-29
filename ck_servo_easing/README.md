# 平顺缓动舵机 (ServoEasing) 1.0.0

基于 ServoEasing 官方库为舵机提供三次方加减速平滑插值运动（同时兼容 AVR 与 ESP32-S3）。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「平顺缓动舵机 (ServoEasing)」分类。解压 ZIP 后可打开 `examples/demo.ck`。

信号线接 D9（外部 5V 独立电源并共地）。

## 正常示例

舵机以设定角速度平滑过渡转动。

默认采用三次方平滑加减速；AVR Uno 上建议使用引脚 9/10，ESP32-S3 可用任意 PWM GPIO。通道号须为 1 或 2。

## 积木清单

- **初始化缓动舵机 通道 引脚 初始角 °**：绑定舵机并设定起始位置。
- **缓动舵机角速度 通道 速度(°/s)**：设定平滑运动角速度。
- **缓动平滑转到 通道 目标角 °**：平滑缓动运行到目标角度。
- **缓动舵机当前角度 通道**：读取当前实时角度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_servo_easing-config`；诊断码：`CK_SERVOEASE_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
