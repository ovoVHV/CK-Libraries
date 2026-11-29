# ESP32 LEDC 舵机 1.0.0

基于 ESP32Servo 官方库使用 ESP32 硬件 LEDC 外设驱动标准 50Hz 舵机与电调。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「ESP32 LEDC 舵机」分类。解压 ZIP 后可打开 `examples/demo.ck`。

信号线接 ESP32-S3 GPIO 13（或任意可输出 PWM 的 GPIO），供电外部 5V 与 GND 共地。

## 正常示例

ESP32-S3 驱动舵机周期往返转动 30° 与 150°。

使用硬件 LEDC 定时器；大电流舵机须外部供电并与 ESP32-S3 共地。通道号须为 1 或 2。

## 积木清单

- **绑定 ESP32 舵机 通道 引脚**：分配 LEDC 通道并初始化 50Hz 舵机输出。
- **ESP32 舵机角度 通道 角度 °**：设置舵机目标角度。
- **ESP32 舵机脉宽(µs) 通道 脉宽**：直接输出微秒脉宽控制舵机/电调。
- **ESP32 舵机当前角度 通道**：读取当前角度值。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将绑定积木的通道号从 3 改回 1。 预期定位实例：`ck_esp32_servo-config`；诊断码：`CK_ESP32_SERVO_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
