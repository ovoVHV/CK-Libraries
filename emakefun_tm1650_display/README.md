# Emakefun TM1650 四位数码管

适用于 TM1650 控制器，使用控制地址 0x24–27 和显示地址 0x34–37。不是 0x70 的 VK16K33。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/tm1650/TM1650)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化 TM1650 四位显示、TM1650 显示整数、TM1650 点亮小数点 位、TM1650 亮度、TM1650 清屏。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
