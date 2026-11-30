# Emakefun PDM 数字麦克风

Emakefun MSM261DDB020 PDM 双线数字麦克风模块（ESP32 专用），通过 driver/i2s_pdm 采集声音响度与峰值。

- 适用架构: `esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/pdm_mic/pdm_mic

## 随包示例

S3 示例 CLK=4、DAT=5，串口显示平均幅度和峰值。C3 使用原始 PDM 的密度换算，两者用于相对声级比较，不能解释为校准的分贝值。 打开 `examples/demo.ck`，串口监视器设为 115200。
