# LSM6DSOX 六轴 IMU 1.0.0

基于 Adafruit LSM6DS 官方库读取 LSM6DSOX/LSM6DS3 三轴加速度与陀螺仪。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「LSM6DSOX 六轴 IMU」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 LSM6DSOX 姿态/运动传感器轴向读数。

上电后先初始化再采样。ST LSM6DS 系列由 SDO/SA0 选择 0x6A 或 0x6B。

## 积木清单

- **初始化 LSM6DSOX 地址**：7 位 I²C 地址整数常量，默认 106。
- **LSM6DS 更新采样**：读取最新加速度与角速度。
- **LSM6DS 就绪？**：读数有效返回真。
- **LSM6DS 加速度 X (m/s²)**：X 轴加速度。
- **LSM6DS 加速度 Y (m/s²)**：Y 轴加速度。
- **LSM6DS 加速度 Z (m/s²)**：Z 轴加速度。
- **LSM6DS 角速度 Z (rad/s)**：Z 轴角速度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 108 改回 106。 预期定位实例：`ck_lsm6ds-config`；诊断码：`CK_LSM6DS_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
