# PN532 NFC 读卡器 1.0.0

基于 Adafruit PN532 官方库通过硬件 SPI 读取 ISO14443A NFC 卡片 UID。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「PN532 NFC 读卡器」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（按模块规格决定是否接 5 V），GND 共地，MOSI/MISO/SCK 接板卡默认硬件 SPI 引脚，片选引脚（及复位引脚）按积木配置接线。

## 正常示例

串口 9600 定期打印扫描状态与 NFC 卡 UID。

使用前需将模块拨码开关拨到 SPI 模式；通道号须为 1 或 2。

## 积木清单

- **初始化 PN532 (SPI) 通道 CS引脚**：在硬件 SPI 上初始化 PN532。
- **PN532 读到 NFC 卡？ 通道**：读到卡片后缓存 UID 并返回真。
- **PN532 最近卡号 UID 通道**：读取最近一次缓存的卡号数值。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_pn532-config`；诊断码：`CK_PN532_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
