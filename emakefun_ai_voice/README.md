# Emakefun 小智 AI 语音助手

Emakefun 小智 AI 语音助手串口指令模块，接收 AI-Vox3 下发的语音控制指令（如开灯、关灯、舵机角度与电机调速）并解析数值参数。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/ai_voice_assistant/ai_voice_assistant

## 随包示例

将模块 TX 与主控 RX 交叉连接，匹配固件波特率。模块发出带换行的指令后，串口显示完整指令文本。 打开 `examples/demo.ck`，串口监视器设为 115200。
