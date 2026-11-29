# QTR 红外巡线阵列 1.0.0

基于 Pololu QTRSensors 官方库读取 4 路模拟巡线反射值并计算黑线偏移位置。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「QTR 红外巡线阵列」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 5 V（或 3.3 V），GND 共地，S1~S4 分别接模拟输入引脚（Uno 默认 A0~A3 即 14~17）。

## 正常示例

串口 9600 输出 0 号通道反射读数。

使用“黑线位置”前请先旋转摆动阵列并调用几次“校准巡线阵列”；通道号须为 1 或 2。

## 积木清单

- **初始化 QTR 巡线 通道 S0 S1 S2 S3**：配置 4 路模拟型巡线阵列引脚。
- **QTR 校准巡线 通道**：采集一次最大/最小反射阈值用于校准。
- **QTR 更新原始读数 通道**：读取 4 路模拟原始反射值。
- **QTR 路数读数 通道 索引**：获取指定路数的反射读数。
- **QTR 黑线位置 (0~3000) 通道**：返回校准后的黑线中心位置。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_qtr_line-config`；诊断码：`CK_QTR_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
