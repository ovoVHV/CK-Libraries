# AccelStepper 加减速步进 1.0.0

基于 AccelStepper 官方库为 STEP/DIR 步进驱动器提供梯形加减速位置控制。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「AccelStepper 加减速步进」分类。解压 ZIP 后可打开 `examples/demo.ck`。

驱动器 STEP 接 D2，DIR 接 D3，共阴极接地，电机侧独立电源供电。

## 正常示例

步进电机带加减速往返运行 0 与 800 步位置。

使用非阻塞“步进轮询”时主循环不可长时间 delay；通道号须为 1 或 2。

## 积木清单

- **初始化加减速步进 通道 STEP DIR 最大速度 加速度**：配置 STEP/DIR 驱动引脚与速度参数。
- **步进绝对目标 通道 位置**：设定绝对目标位置。
- **步进阻塞到位 通道**：带加减速运行直至到达目标位置。
- **步进轮询单步 通道**：在主循环中高频调用推进脉冲，未到位返回真。
- **步进当前位置 通道**：读取当前累计步数位置。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_accel_stepper-config`；诊断码：`CK_ACCELSTEP_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
