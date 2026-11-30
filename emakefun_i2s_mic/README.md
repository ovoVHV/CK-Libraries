# Emakefun I2S MEMS 麦克风

Emakefun ZTS6631 I2S MEMS 数字麦克风模块（ESP32 专用），通过 driver/i2s_std 采集数字音频并返回实时音量与峰值。

- 适用架构: `esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/i2s_mems_mic/i2s_mems_mic

## 随包示例

S3 示例 SCK=4、WS=5、SD=6。依次输出平均幅度和峰值；在安静环境与麦克风旁拍手进行比较。 打开 `examples/demo.ck`，串口监视器设为 115200。
