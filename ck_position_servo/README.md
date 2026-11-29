# 标准位置舵机 (AVR) 1.0.0

基于 Arduino 官方 Servo 库在 AVR 主控上控制 0~180° 位置舵机（ESP32 请选用 ESP32 舵机或 ServoEasing 库）。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「标准位置舵机 (AVR)」分类。解压 ZIP 后可打开 `examples/demo.ck`。

棕色接 GND，红色接外部 5V 电源，橙/黄信号线接 Uno D9。

## 正常示例

舵机每隔 1 秒在 30° 与 120° 之间往复转动。

大功率舵机请使用外部 5V 独立电源并共地；AVR 上占用 Timer1（可能影响 Pin 9/10 PWM）。通道号须为 1 或 2。

## 积木清单

- **绑定位置舵机 通道 引脚**：将舵机对象绑定到指定引脚。
- **位置舵机转到角度 通道 角度 °**：设置舵机目标角度。
- **位置舵机当前角度 通道**：读取最近一次写入的目标角度。
- **位置舵机释放力矩 通道**：断开 PWM 输出让舵机自由旋转。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将绑定积木的通道号从 3 改回 1。 预期定位实例：`ck_position_servo-config`；诊断码：`CK_SERVO_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr。当前打包目标：arduino:avr:uno。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
