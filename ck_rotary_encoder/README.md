# 旋转编码器 1.0.0

基于 mathertel/RotaryEncoder 官方库读取正交旋转编码器位置、方向与转速。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「旋转编码器」分类。解压 ZIP 后可打开 `examples/demo.ck`。

EC11 等编码器 A 相接 D2、B 相接 D3，公共端接 GND。

## 正常示例

串口 9600 输出编码器当前累计步数与方向。

需在主循环高频率调用“轮询编码器”避免丢步；通道号须为 1 或 2。

## 积木清单

- **初始化旋转编码器 通道 A相 B相**：绑定编码器 A/B 相数字输入引脚。
- **编码器轮询采样 通道**：读取当前引脚状态并更新计数。
- **编码器位置 通道**：读取当前累计步数。
- **编码器方向 通道**：返回 1 (顺时针)、-1 (逆时针) 或 0。
- **编码器置零位置 通道 目标**：重设编码器计数起点。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_rotary_encoder-config`；诊断码：`CK_ENC_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
