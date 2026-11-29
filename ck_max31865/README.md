# MAX31865 铂电阻 RTD 1.0.0

基于 Adafruit MAX31865 官方库通过硬件 SPI 读取 PT100/PT1000 铂电阻温度。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「MAX31865 铂电阻 RTD」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（按模块规格决定是否接 5 V），GND 共地，MOSI/MISO/SCK 接板卡默认硬件 SPI 引脚，片选引脚（及复位引脚）按积木配置接线。

## 正常示例

串口 9600 每秒输出一次 PT100 温度。

线制必须与板载焊盘跳线匹配（2/3/4 线）。PT100 默认参考电阻 430Ω，PT1000 为 4300Ω。

## 积木清单

- **初始化 MAX31865 线制 CS引脚**：在硬件 SPI 上初始化 MAX31865。
- **MAX31865 更新采样**：读取 RTD 原始码并检查故障位。
- **MAX31865 无故障就绪？**：无开路/短路故障时返回真。
- **MAX31865 温度（℃） 标称Ω 参考Ω**：计算摄氏温度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的线制从 5 改回 3。 预期定位实例：`ck_max31865-config`；诊断码：`CK_MAX31865_WIRES`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
