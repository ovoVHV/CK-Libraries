# DS3231 高精度时钟 1.0.0

基于 Adafruit RTClib 官方库读取高精度带温补实时时钟与板载温度。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「DS3231 高精度时钟」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 DS3231 传感器数据。

使用前先初始化。DS3231 时钟寄存器固定占用 7 位 I²C 地址 0x68 (104)。

## 积木清单

- **初始化 DS3231 地址**：7 位 I²C 地址整数常量，默认 104。
- **DS3231 校时 年 月 日 时 分 秒**：写入日期和时间到 DS3231。
- **DS3231 更新时间读取**：读取并缓存当前时间与温度。
- **DS3231 就绪？**：时间有效返回真。
- **DS3231 年**：读取年份。
- **DS3231 月**：读取月份。
- **DS3231 日**：读取日期。
- **DS3231 时**：读取小时。
- **DS3231 分**：读取分钟。
- **DS3231 秒**：读取秒数。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 105 改回 104。 预期定位实例：`ck_rtc_ds3231-config`；诊断码：`CK_DS3231_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
