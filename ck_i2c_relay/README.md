# I2C 多路继电器执行器 1.0.0

基于 Seeed Multi Channel Relay 官方库通过 I²C 开关控制最多 8 路继电器触点输出。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「I2C 多路继电器执行器」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3 V（或模块稳压允许的 5 V），GND 共地。Uno 默认 SDA=A4、SCL=A5；ESP32-S3 DevKit 默认 SDA=GPIO8、SCL=GPIO9。

## 正常示例

串口 9600 启动并周期性驱动 I2C 继电器 输出变化。

执行机构请使用独立功率电源并与主控共地。Seeed Grove 4/8 路继电器出厂默认 I²C 地址为 0x11 (17)，支持 1~127。

## 积木清单

- **初始化 I2C 继电器 地址**：7 位 I²C 地址整数常量，默认 17。
- **I2C 继电器吸合 通道(1~8)**：闭合指定路数继电器。
- **I2C 继电器断开 通道(1~8)**：断开指定路数继电器。
- **I2C 继电器按位控制 掩码**：一次性按位掩码设置所有通道状态。
- **I2C 继电器当前状态掩码**：读取当前通道开关状态字节。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的 I²C 地址从 128 改回 17。 预期定位实例：`ck_i2c_relay-config`；诊断码：`CK_I2C_RELAY_ADDRESS`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
