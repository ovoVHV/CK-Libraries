# Emakefun MPU6050 六轴陀螺仪 (`emakefun_mpu6050`)

Emakefun MPU6050 六轴姿态传感器（I2C 0x68），读取偏航/俯仰/横滚欧拉角与三轴加速度。

- 厂商：Emakefun
- 支持架构：`avr, esp32`
- 文档：https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/mpu6050/mpu6050
- 上游官方库：https://github.com/emakefun-arduino-library/emakefun_mpu6050
- 积木数量：4 块（CK `schema v2` 声明式运行时）

## 随包示例

启动时让模块静置。倾斜后观察串口中 X 轴加速度和欧拉角的变化；这两个量单位不同。 打开 `examples/demo.ck`，串口监视器设为 115200。
