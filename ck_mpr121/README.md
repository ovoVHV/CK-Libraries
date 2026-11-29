# MPR121 12路电容触摸 1.0.0

基于 Adafruit MPR121 官方库读取 12 路电容式触摸电极状态与按位掩码。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「MPR121 12路电容触摸」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 定期打印 MPR121 传感器数据。

使用前先初始化。NXP MPR121 通过 ADDR 引脚支持 0x5A~0x5D 四个地址。

## 积木清单

- **初始化 MPR121 地址**：7 位 I²C 地址整数常量，默认 90。
- **MPR121 更新触摸状态**：读取 12 路电极当前触摸状态掩码。
- **MPR121 就绪？**：初始化成功返回真。
- **MPR121 电极(0~11) 被触摸？**：判断指定电极是否触发触摸。
- **MPR121 触摸位掩码**：返回 12 位电极组合状态整数。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 94 改回 90。 预期定位实例：`ck_mpr121-config`；诊断码：`CK_MPR121_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
