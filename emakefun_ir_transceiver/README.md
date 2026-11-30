# Emakefun 红外遥控收发

接收端支持解码、地址、命令和重复帧，发射端支持 NEC。只接一个模块时只使用对应的初始化积木。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/infrared_emitter/infrared_emitter_zh-cn)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化红外接收 引脚、红外 收到新帧？、红外 最近地址、红外 最近命令、红外 最近帧是重复帧？、初始化红外发射 引脚、发送 NEC 地址。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
