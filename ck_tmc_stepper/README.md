# TMC2209 静音步进 (UART) 1.0.0

基于 teemuatlut/TMCStepper 官方库通过单线 UART 动态配置 TMC2209 电流、细分与无脉冲巡航。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「TMC2209 静音步进 (UART)」分类。解压 ZIP 后可打开 `examples/demo.ck`。

TMC2209 PDN_UART 经 1kΩ 电阻联接 TX/RX（默认示例 RX=4, TX=5），MS1/MS2 接地对应地址 0。

## 正常示例

TMC2209 以设定的电流和细分运行并周期变速。

须给 VMOT 供 12~24V 电源；串口 TX 接模块 PDN_UART 时建议串 1kΩ 电阻。

## 积木清单

- **初始化 TMC2209 地址(0~3) RX TX 电流(mA) 细分**：通过 UART 初始化 TMC2209 驱动参数。
- **TMC2209 设置串口恒速 VACTUAL**：无需 STEP 脉冲直接串口驱动电机匀速旋转。
- **TMC2209 调整电流 (mA)**：动态修改驱动器输出电流。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的从站地址从 4 改回 0。 预期定位实例：`ck_tmc_stepper-config`；诊断码：`CK_TMC2209_ADDR`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
