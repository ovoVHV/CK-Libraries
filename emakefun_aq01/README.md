# Emakefun AQ01 空气质量

每次采样三个读数，断线返回无效。CO₂、甲醛为换算值；使用前预热。

[原厂模块说明](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/aq01/aq01)。在 CK 打开 `examples/demo.ck`，按初始化积木选择接线，再编译。默认引脚为 Uno 示例；换板后请按实际接线调整。每个包管理一个模块实例。

提供的积木：初始化 AQ01、AQ01 更新三项读数、AQ01 最近采样有效？、AQ01 TVOC（mg/m³）、AQ01 估算甲醛（mg/m³）、AQ01 估算 CO₂（ppm）。

驱动已内置，来源、压缩包 SHA-256、局部修订与各自许可见各驱动目录的 `UPSTREAM_NOTICE.txt`；包根许可证仅适用于 CK 适配代码。本次未做实物验证。
