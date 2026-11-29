# RC522 RFID 读卡器 1.0.0

基于 MFRC522 官方库读取 13.56MHz MIFARE 射频卡 UID。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「RC522 RFID 读卡器」分类。解压 ZIP 后可打开 `examples/demo.ck`。

3.3V 供电！MOSI/MISO/SCK 接默认硬件 SPI，SDA(CS) 接 D10，RST 接 D9。

## 正常示例

串口 9600 检测到刷卡后输出卡片 UID。

注意 RC522 仅支持 3.3V 供电；通道号须为 1 或 2。

## 积木清单

- **初始化 RC522 通道 CS(SDA) RST**：初始化 MFRC522 射频模块。
- **RC522 扫描到新卡？ 通道**：检测并读取卡片 UID，成功返回真。
- **RC522 最近卡号 UID 通道**：读取最近一次扫描到的 32 位卡号整数。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_rc522-config`；诊断码：`CK_RC522_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
