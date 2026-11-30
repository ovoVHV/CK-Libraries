# Emakefun SA8302 半步步进电机

使用厂商 28BYJ-48 半步驱动；64 步电机、64:1 减速箱约 4096 半步/输出轴圈。正负步数控制方向。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/SA8302/SA8302)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化 SA8302 A、SA8302 电机轴转速、SA8302 移动半步数。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
