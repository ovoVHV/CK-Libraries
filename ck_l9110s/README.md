# L9110S / 风扇电机驱动 1.0.0

基于 RobTillaart L9110 官方库控制 L9110S / HG7881 电机与小风扇模块正转、反转及停机。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「L9110S / 风扇电机驱动」分类。解压 ZIP 后可打开 `examples/demo.ck`。

模块 IA 接 D5，IB 接 D6，VCC 接 5V，GND 共地。

## 正常示例

电机正转 1 秒、停止 0.5 秒、反转 1 秒。

注意 L9110 切换方向时库内自动加入死区延时保护；通道号须为 1 或 2。

## 积木清单

- **初始化 L9110S 通道 IA IB**：绑定 L9110S 两根输入控制引脚。
- **L9110S 正转 通道**：启动正向全速运转。
- **L9110S 反转 通道**：启动反向全速运转。
- **L9110S 停止 通道**：停止电机输出。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_l9110s-config`；诊断码：`CK_L9110_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
