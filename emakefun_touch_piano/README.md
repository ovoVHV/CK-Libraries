# Emakefun 八键触摸钢琴 V2

两线八键触摸输入。读取键号 1–8，无单键时返回 0。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/touch_piano/touch_piano)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化触摸钢琴 CLK、钢琴当前单键号、钢琴原始 16 位键码。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
