# Emakefun LD3320 语音识别 V2 (`emakefun_speech_ld3320`)

Emakefun LD3320 I2C 离线语音识别模块（地址 0x30），支持自动/关键词/按键触发及最多 50 条中文拼音关键词。

- 厂商：Emakefun
- 支持架构：`avr, esp32`
- 文档：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/speech_recognizer/speech_recognizer
- 上游官方库：https://github.com/emakefun-arduino-library/emakefun_speech_recognizer
- 积木数量：6 块（CK `schema v2` 声明式运行时）

## 随包示例

示例设置自动识别，加入命令词 xiao yi（编号 1）。说出该词后观察返回编号；-1 表示没有取到结果。 打开 `examples/demo.ck`，串口监视器设为 115200。
