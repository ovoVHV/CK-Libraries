# VL53L1X 激光测距 1.1.0

基于 Pololu VL53L1X 官方库读取 4m 长距激光飞行时间测距。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「VL53L1X 激光测距」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

示例初始化后将感光区域设为 8×8，再通过串口 9600 每 200ms 打印距离（mm）。「设置视场」的宽、高范围各为 4–16 SPAD；区域越小，视场越窄。省略这块积木即可保留芯片默认设置。

最大有效量程约 4000mm。使用默认 0x29 地址时同一总线挂多颗需配合 XSHUT 改地址；通道号须为 1 或 2。

## 积木清单

- **初始化 VL53L1X 通道**：初始化默认 I²C 总线上的 VL53L1X 测距传感器。
- **VL53L1X 更新测距 通道**：触发单次测距并更新结果。
- **VL53L1X 测距有效？ 通道**：测距未超时且有效时返回真。
- **VL53L1X 距离 (mm) 通道**：读取目标距离（毫米）。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_vl53l1x-config`；诊断码：`CK_VL53L1X_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
