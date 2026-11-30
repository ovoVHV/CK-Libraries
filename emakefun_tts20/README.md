# Emakefun TTS20 语音合成模块 (`emakefun_tts20`)

Emakefun TTS20 I2C 中文语音合成模块（默认地址 0x40），支持中文文本播报、忙状态检测与暂停/恢复/停止。

- 厂商：Emakefun
- 支持架构：`avr, esp32`
- 文档：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/tts20_module/tts20_module
- 上游官方库：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/tts20_module/tts20_module
- 积木数量：6 块（CK `schema v2` 声明式运行时）

## 随包示例

接好扬声器，示例启动后播报一次 Hello，随后输出模块忙闲状态。 打开 `examples/demo.ck`，串口监视器设为 115200。
