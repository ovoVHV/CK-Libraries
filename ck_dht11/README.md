# DHT11 温湿度 1.0.0

基于 Adafruit 官方 DHT sensor library 读取 DHT11 温度、湿度与体感热指数。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「DHT11 温湿度」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3~5 V，GND 共地，DATA 接数字引脚（默认示例接 D2）并加 4.7k~10kΩ 上拉电阻。

## 正常示例

串口 9600 周期打印 DHT11 温度（℃）与湿度（%RH）。

每个采样周期需留出间隔（DHT22 ≥ 2s，DHT11 ≥ 1s）。通道号须为 1 或 2。

## 积木清单

- **初始化 DHT11 通道 引脚**：在指定通道和数字引脚上初始化 DHT11 传感器。
- **DHT11 更新采样 通道**：读取并缓存最新温度、湿度与体感温度。
- **DHT11 就绪？ 通道**：最近一次采样有效时返回真。
- **DHT11 温度（℃） 通道**：读取摄氏温度。
- **DHT11 湿度（%RH） 通道**：读取相对湿度。
- **DHT11 体感温度（℃） 通道**：根据当前温湿度计算体感温度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_dht11-config`；诊断码：`CK_DHT11_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
