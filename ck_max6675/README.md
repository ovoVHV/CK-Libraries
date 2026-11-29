# MAX6675 K型热电偶 1.0.0

基于 Adafruit MAX6675 官方库读取 K 型热电偶高温测量值（0~1024℃）。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「MAX6675 K型热电偶」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3~5 V，GND 共地，SCK=D6、CS=D5、SO(MISO)=D4。

## 正常示例

串口 9600 每秒输出一次热电偶摄氏温度。

MAX6675 仅支持正温度（0~1024℃），采样间隔建议 ≥ 250ms；通道号须为 1 或 2。

## 积木清单

- **初始化 MAX6675 通道 SCK CS SO**：绑定 MAX6675 通道和引脚。
- **MAX6675 更新采样 通道**：读取热电偶当前温度。
- **MAX6675 就绪？ 通道**：热电偶未开路且读数有效时返回真。
- **MAX6675 温度（℃） 通道**：读取 K 型热电偶温度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_max6675-config`；诊断码：`CK_MAX6675_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
