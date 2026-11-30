# Emakefun NFC-PN532 模块

Emakefun PN532 I2C NFC/RFID 读写模块（I2C 0x24），支持固件握手验证与 ISO14443A 卡片 UID 识别。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/nfc_pn532/nfc_pn532

## 随包示例

按 IRQ/RST 积木接线并选 I²C 模式。连接成功后贴一张支持的 4 或 7 字节 UID 卡，观察十六进制卡号。 打开 `examples/demo.ck`，串口监视器设为 115200。
