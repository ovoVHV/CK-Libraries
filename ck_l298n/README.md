# L298N 直流电机驱动 1.0.0

基于 AndreaLombardo L298N 官方库控制直流有刷电机正转、反转、调速与刹车停止。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「L298N 直流电机驱动」分类。解压 ZIP 后可打开 `examples/demo.ck`。

ENA 接 D5(PWM)，IN1 接 D6，IN2 接 D7，12V 与 GND 接外接电池盒并共地。

## 正常示例

电机正转、停止、反转往复循环。

拔掉 ENA 跳线帽再接入 PWM 引脚；电机电源建议使用 7~12V 独立供电并与主板共地。通道号须为 1 或 2。

## 积木清单

- **初始化 L298N 通道 ENA IN1 IN2**：绑定 L298N 一路电机控制引脚。
- **L298N 运转速度 通道 速度(-255~255)**：控制电机正反转和 PWM 占空比速度。
- **L298N 停止 通道**：停止电机运转。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_l298n-config`；诊断码：`CK_L298N_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
