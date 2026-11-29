# APDS9960 手势接近颜色 1.0.0

基于 Adafruit APDS9960 官方库检测接近距离、手势方向与 RGB 颜色。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「APDS9960 手势接近颜色」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 APDS9960 测量值。

使用前先初始化，读取前先更新采样。Broadcom APDS9960 硬件固定地址为 0x39 (57)。

## 积木清单

- **初始化 APDS9960 地址**：7 位 I²C 地址整数常量，默认 57。
- **APDS9960 更新采样**：刷新接近值、手势码与 RGB。
- **APDS9960 就绪？**：读数有效时返回真。
- **APDS9960 接近强度**：读取 0~255 接近度。
- **APDS9960 手势码 (1上2下3左4右)**：读取识别到的手势编号，无手势为 0。
- **APDS9960 红色分量**：读取红色强度。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 58 改回 57。 预期定位实例：`ck_apds9960-config`；诊断码：`CK_APDS9960_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
