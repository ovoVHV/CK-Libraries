# DS18B20 防水温度 1.0.0

基于 DallasTemperature 与 OneWire 官方库读取单总线温度探头。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「DS18B20 防水温度」分类。解压 ZIP 后可打开 `examples/demo.ck`。

黑/蓝接 GND，红接 3.3~5 V，黄/白接 D4 并通过 4.7kΩ 电阻上拉到 VCC。

## 正常示例

串口 9600 每秒输出一次 DS18B20 温度（℃）。

须在单总线上加 4.7kΩ 上拉电阻至 VCC；通道编号须为 1 或 2。

## 积木清单

- **初始化 DS18B20 通道 引脚**：初始化指定单总线引脚上的 DS18B20。
- **DS18B20 更新采样 通道**：发起温度转换并读取第 0 号探头温度。
- **DS18B20 就绪？ 通道**：读数有效且在量程内返回真。
- **DS18B20 温度（℃） 通道**：读取摄氏温度。
- **DS18B20 总线探头数 通道**：读取总线上识别到的传感器数量。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_ds18b20-config`；诊断码：`CK_DS18B20_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
