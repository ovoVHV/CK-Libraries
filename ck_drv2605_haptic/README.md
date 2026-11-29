# DRV2605 触觉震动马达 1.0.0

基于 Adafruit DRV2605 官方库通过 I²C 播放内置 123 种精密震动波形，驱动 ERM 或 LRA 震动马达。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「DRV2605 触觉震动马达」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 启动并周期性驱动 DRV2605 输出变化。

执行机构请使用独立功率电源并与主控共地。TI DRV2605L 硬件固定 I²C 地址为 0x5A (90)。

## 积木清单

- **初始化 DRV2605 地址**：7 位 I²C 地址整数常量，默认 90。
- **DRV2605 播放震动波形(1~123)**：触发单次指定编号的震动反馈波形。
- **DRV2605 停止震动**：立即终止当前波形播放。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 91 改回 90。 预期定位实例：`ck_drv2605_haptic-config`；诊断码：`CK_DRV2605_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
