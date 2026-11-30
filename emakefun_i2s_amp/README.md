# Emakefun I2S 音频放大器 (NS4168)

Emakefun NS4168 ESP32 I2S 数字音频功放模块（2.5W 单声道），基于 ESP32 driver/i2s_std 输出指定频率正弦提示音与音量控制。

- 适用架构: `esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/i2s_audio_amplifier_module/i2s_audio_amplifier_module

## 随包示例

S3 示例接 BCLK=4、WS=5、DOUT=6。启动后以 12% 增益播放一次 440 Hz 短音。更换主控时按实际接线改引脚。 打开 `examples/demo.ck`，串口监视器设为 115200。
