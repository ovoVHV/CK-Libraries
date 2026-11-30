# Emakefun ESP32-C2 MQTT 模块

Emakefun ESP32-C2 AT MQTT 物联网模块（em_esp_at 驱动），支持连接 WiFi、MQTT 服务器、订阅及消息收发。

- 适用架构: `avr, esp32`
- 官方文档: https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/esp32_c2_mqtt/esp32_c2_mqtt

## 随包示例

外接 C2 AT 模块出厂默认 115200。S3 示例 RX=4、TX=5，交叉连接。替换 Wi‑Fi、密码、Broker 和唯一 ID；向 ck/demo 发消息，串口应出现主题和内容。Uno 软件串口在 115200 的稳定性未验证。 打开 `examples/demo.ck`，串口监视器设为 115200。
