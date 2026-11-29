# BMP280 气压温度 1.0.0

基于 Adafruit BMP280 官方库读取温度、大气压强与估算海拔。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「BMP280 气压温度」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 每秒输出温度与气压。

使用前先初始化；读取前先更新采样。SDO 接地为 118 (0x76)，接高电平为 119 (0x77)。

## 积木清单

- **初始化 BMP280 地址**：7 位 I²C 地址：118 (0x76) 或 119 (0x77)。
- **BMP280 更新采样**：读取并缓存最新温度与气压。
- **BMP280 就绪？**：读数有效时返回真。
- **BMP280 温度（℃）**：读取摄氏温度。
- **BMP280 气压（hPa）**：读取气压（百帕）。
- **BMP280 估算海拔（m） 基准气压**：按基准海平面气压估算海拔。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的地址从 120 改回 118。 预期定位实例：`ck_bmp280-config`；诊断码：`CK_BMP280_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
