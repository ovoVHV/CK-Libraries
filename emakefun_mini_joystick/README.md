# Emakefun Mini-Joystick I²C 手柄

I²C 地址 0x5A。读取 X/Y 轴和 A、B、C、D、OK 五键的事件；无效按键或通信失败返回 -1（轴短读为 255）。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/mini-joystick/mini-joystick_zh-cn)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化 Mini-Joystick 手柄、手柄 X 轴、手柄 Y 轴、手柄按键。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
