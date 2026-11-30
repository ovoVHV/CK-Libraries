# Emakefun US-03 单线 / US-04 双线超声波

US-03 的 SIG 在同一线上发射和接收；US-04 的 Trig、Echo 分开。两种初始化方式任选一种。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/us04_us03/us04_us03)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化 US-03 单线 SIG、初始化 US-04 Trig、超声波距离（cm）、温湿度补偿距离（cm） 温度 °C。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
