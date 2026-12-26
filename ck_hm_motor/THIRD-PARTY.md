# 来源与改动

- CKYAN，CK LAB：积木定义、生成规则、CKHMMotor 适配层、图标与示例，Apache-2.0，见 LICENSE.txt。
- FaBoPWM_PCA9685.h / .cpp：来自提供的 HM 小车驱动版本，原文件标注 FaBo（info@fabo.io）、Apache License 2.0，保留原声明。沿用 M1～M4 正/负通道 13/12、15/14、11/10、9/8 和满幅 4095。此为适配版，非 FaBo 官方发布版本。
- HMBoard.h、HMConfig.h、HMPort.h / .cpp、HMLineFollower.h / .cpp：来自同批提供的 HM 板卡源码，原文件未标明版本及独立许可，原权利归各自权利人；外层 CK 许可不代替第三方授权。
- 2026-12-17：Wire 启动延后至初始化，修正全通道 PWM 高字节寄存器及参数位宽，增加通信结果检查、速度限幅及换向先清零。保留 AVR 端口表，隔离 AVR 专用依赖；非对应板型不使用 AVR 端口，巡线积木走 I²C。整理不可读的注释与未启用分支。随包内部文件在 libraries/CKHMMotor/src/hm/，对外仅使用 CKHMMotor.h。
