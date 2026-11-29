# BNO055 九轴姿态融合 1.0.0

基于 Adafruit BNO055 官方库读取板载卡尔曼融合后的航向角、横滚角与俯仰角。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「BNO055 九轴姿态融合」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 BNO055 姿态/运动传感器轴向读数。

上电后先初始化再采样。Bosch BNO055 由 ADR 引脚选择 0x28 或 0x29。

## 积木清单

- **初始化 BNO055 地址**：7 位 I²C 地址整数常量，默认 40。
- **BNO055 更新欧拉角**：读取融合后的欧拉角姿态与温度。
- **BNO055 就绪？**：初始化且读数有效返回真。
- **BNO055 航向角 Heading (°)**：读取 0~360° 航向角。
- **BNO055 横滚角 Roll (°)**：读取横滚角。
- **BNO055 俯仰角 Pitch (°)**：读取俯仰角。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 42 改回 40。 预期定位实例：`ck_bno055-config`；诊断码：`CK_BNO055_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
