# Emakefun DS1302 时钟模块

Emakefun DS1302 实时时钟模块（三线 DAT/CLK/RST 接口），支持时间设定与年/月/日/时/分/秒/星期读取。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/ds1302/ds1302_rtc

## 随包示例

读取并显示秒字段（0–59）。若首次装电池，请另用设置时间积木校时一次，不要放进循环。 打开 `examples/demo.ck`，串口监视器设为 115200。
