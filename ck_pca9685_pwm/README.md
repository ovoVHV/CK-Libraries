# PCA9685 16路PWM/舵机板 1.0.0

基于 Adafruit PWM Servo Driver 官方库通过 I²C 控制 16 路 12 位 PWM 或舵机角度。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「PCA9685 16路PWM/舵机板」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

第 0 路舵机每隔 1 秒在 30° 与 150° 之间交替转动。

驱动普通舵机时载波频率设为 50 Hz，V+ 端子外接 5~6V 舵机电源。

## 积木清单

- **初始化 PCA9685 地址 频率(Hz)**：按给定地址与频率启动 PCA9685。
- **PCA9685 舵机角度 路数(0~15) 角度(0~180)**：以 500~2500µs 映射控制指定通道舵机角度。
- **PCA9685 设置 PWM 占空 路数(0~15) 脉宽(0~4095)**：直接设置 12 位 PWM 占空比。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 63 改回 64 (0x40)。 预期定位实例：`ck_pca9685_pwm-config`；诊断码：`CK_PCA9685_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
