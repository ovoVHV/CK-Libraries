# A4988 / DRV8825 步进 1.0.0

基于 laurb9/StepperDriver 官方库驱动 A4988/DRV8825 步进模块，支持角度和细分旋转。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「A4988 / DRV8825 步进」分类。解压 ZIP 后可打开 `examples/demo.ck`。

DIR 接 D2、STEP 接 D3，VDD/GND 接 5V/GND，VMOT 接电机电源并并联 100µF 电容。

## 正常示例

步进电机循环正反转 360°。

须先给电机电源端接 8~35V 电源；微步参数仅用于速度折算，硬件 MS 引脚需同步跳线。

## 积木清单

- **初始化 A4988 细分 整步/圈 DIR STEP 转速(RPM)**：配置 A4988 参数并初始化。
- **A4988 旋转角度 (°)**：按细分与转速旋转指定角度。
- **A4988 移动微步数**：直接运行指定微步数。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的细分数从 32 改回 16。 预期定位实例：`ck_a4988_stepper-config`；诊断码：`CK_A4988_MICROSTEP`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
