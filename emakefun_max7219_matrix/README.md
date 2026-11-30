# Emakefun MAX7219 点阵 8×8 / 8×32

一块或四块级联。坐标从 0 开始，范围外的操作忽略。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/8x32_dot_matrix/8x32_dot_matrix)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化 MAX7219 DIN、点阵 X、点阵列、点阵亮度、MAX7219 清屏。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
