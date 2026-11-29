# MCP3008 8路SPI-ADC 1.0.0

基于 Adafruit MCP3008 官方库通过硬件 SPI 读取 8 通道 10 位模拟输入。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「MCP3008 8路SPI-ADC」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（按模块规格决定是否接 5 V），GND 共地，MOSI/MISO/SCK 接板卡默认硬件 SPI 引脚，片选引脚（及复位引脚）按积木配置接线。

## 正常示例

串口 9600 每 500ms 打印第 0 通道原始值和电压。

支持 0~7 号共 8 路输入通道；实例通道号须为 1 或 2。

## 积木清单

- **初始化 MCP3008 通道 CS引脚**：在硬件 SPI 上初始化 MCP3008。
- **MCP3008 读取原始值(0~1023) 通道 输入路**：读取 10 位 ADC 计数。
- **MCP3008 读取电压(V) 通道 输入路 Vref**：按参考电压计算输入电压。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_mcp3008-config`；诊断码：`CK_MCP3008_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
