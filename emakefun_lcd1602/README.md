# Emakefun I²C LCD1602 字符屏

PCF8574、地址 0x27。显示两行各 16 个字符，行列从 0 开始。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/lcd1602/lcd1602_zh-cn)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化 I²C LCD1602、LCD1602 列、LCD1602 背光开关、LCD1602 清屏。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
