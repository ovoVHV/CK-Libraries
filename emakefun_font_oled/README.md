# Emakefun SH1106 中文字库 OLED

原厂 0.96/1.3 寸 SH1106，屏地址 0x3C、字库 0x51；不适用于没有中文字库 MCU 的普通 OLED。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/oled/oled_zh-cn)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化 SH1106 字库 OLED、字库 OLED 显示整页文字 X、字库 OLED 清屏。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
