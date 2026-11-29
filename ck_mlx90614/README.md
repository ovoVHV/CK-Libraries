# MLX90614 红外测温 1.0.0

基于 Adafruit MLX90614 官方库非接触读取目标表面温度与环境温度。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「MLX90614 红外测温」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 MLX90614 测量值。

使用前先初始化，读取前先更新采样。Melexis MLX90614 出厂默认 SMBus/I²C 地址为 0x5A (90)。

## 积木清单

- **初始化 MLX90614 地址**：7 位 I²C 地址整数常量，默认 90。
- **MLX90614 更新采样**：读取目标温度与芯片环境温度。
- **MLX90614 就绪？**：读数有效时返回真。
- **MLX90614 目标温度（℃）**：读取被测物体红外表面温度。
- **MLX90614 环境温度（℃）**：读取传感器封装环境温度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 91 改回 90。 预期定位实例：`ck_mlx90614-config`；诊断码：`CK_MLX90614_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
