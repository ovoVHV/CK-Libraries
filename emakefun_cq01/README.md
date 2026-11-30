# Emakefun CQ01 二氧化碳

通过 I²C 读取 CO₂（ppm），断线后读数无效。CQ01 与 AQ01 默认地址均为 0x42；请勿直接接在同一总线上。

[原厂模块说明](https://github.com/emakefun-arduino-library/cq01)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化 CQ01 二氧化碳传感器、CQ01 更新 CO₂ 浓度、CQ01 最近读数有效？、CQ01 二氧化碳（ppm）。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
