# Emakefun DS1307 时钟模块

Emakefun DS1307 I2C 实时时钟模块（固定地址 0x68），支持时间校准与年/月/日/时/分/秒/星期读取。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/ds1307/ds1307_rtc

## 随包示例

读数 `-1` 表示没有初始化、总线读取失败或日期无效。

读取并显示秒字段（0–59）；若振荡器未启动，先用设置时间积木校时一次。 打开 `examples/demo.ck`，串口监视器设为 115200。
