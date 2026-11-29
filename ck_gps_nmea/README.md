# GPS 定位模块 (NMEA) 1.0.0

基于 TinyGPSPlus 官方库解析串口 NMEA-0183 卫星定位经纬度、海拔与可见星数。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「GPS 定位模块 (NMEA)」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3~5 V，GND 共地，模块 TX 接单片机 RX (示例 D4)，模块 RX 接单片机 TX (示例 D3)。

## 正常示例

串口 9600 定期打印卫星数量与定位状态。

室外开阔天空首次冷启动定位需 30 秒以上；通道号须为 1 或 2。

## 积木清单

- **初始化 GPS 串口 通道 RX TX 波特率**：打开串口接收 GPS NMEA 语句。
- **GPS 轮询解析串口数据 通道**：读取缓冲区字节并送入 TinyGPS++ 解析器。
- **GPS 已有效定位？ 通道**：解析到有效经纬度返回真。
- **GPS 纬度 (°) 通道**：读取当前十进制度数纬度。
- **GPS 经度 (°) 通道**：读取当前十进制度数经度。
- **GPS 可见卫星数 通道**：读取当前锁定卫星颗数。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_gps_nmea-config`；诊断码：`CK_GPS_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
