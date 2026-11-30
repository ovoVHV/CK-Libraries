# Emakefun RFID-I2C 模块

Emakefun RC522 I2C 非接触式 RFID 读卡模块（默认地址 0x28），支持检卡与读取卡片十六进制 UID。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/rfid_mfrc522/rfid_mfrc522

## 随包示例

UID 按每字节两位小写十六进制输出。旧工程若保存过省略前导零的卡号，需要重新读卡登记。

贴近一张兼容卡，检测成功才输出 UID；再换一张卡确认读数变化。 打开 `examples/demo.ck`，串口监视器设为 115200。
