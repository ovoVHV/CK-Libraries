# Emakefun ASR 串口语音识别 (`emakefun_asr_serial`)

Emakefun 串口离线语音识别模块，支持 V2 115200 识别事件和旧版 9600 播报控制。

- 厂商：Emakefun
- 支持架构：`avr, esp32`
- 文档：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/asr_speech_recognition/asr_speech_recognition
- 上游官方库：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/asr_speech_recognition/asr_speech_recognition
- 积木数量：9 块（CK `schema v2` 声明式运行时）

## 随包示例

原厂 CI1302 V2 示例固件：用 115200 接收积木，S3 RX=4、TX=5，与模块 TX/RX 交叉。唤醒或说出命令后打印事件类别和编号。旧工程的 9600 初始化及八字节播报控制保留，不能假定两种固件协议互通。Uno 软件串口在 115200 未做实物验收。 打开 `examples/demo.ck`，串口监视器设为 115200。
