# Emakefun MIDI 音乐合成器 (`emakefun_midi`)

Emakefun 串口 MIDI 音乐合成器模块（31250bps），支持 128 种乐器音色、音符演奏、音量与混响控制。

- 厂商：Emakefun
- 支持架构：`avr, esp32`
- 文档：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/midi/midi
- 上游官方库：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/midi/midi
- 积木数量：6 块（CK `schema v2` 声明式运行时）

## 随包示例

输出设置为低音量，在通道 0 启动音符 60，200 ms 后停止同一个音符。连接音箱确认发声及停止。 打开 `examples/demo.ck`，串口监视器设为 115200。
