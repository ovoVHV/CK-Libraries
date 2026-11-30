# Emakefun 智能模块：2026-11-30 修复验证

范围为原厂中文智能模块目录中有专页的 25 项。尚无对应专页的 4 个占位项未计入。本报告不覆盖仓库的其他 Emakefun 包。

安装：CK 1.0.73 Windows 发行文件，在全新私有数据目录通过真实 `import_library` 命令逐包安装：25/25 passed，无 warning。安装不等于授权核定，也不等于实物验收。
代码生成：CK 源码 `2bb64c99946cf6d9765a5a6d7970f8c71dc145ce`，真实 Blockly 工作区反序列化随包工程、装载声明式生成器，逐项校验硬件占用并生成 C++。共 137 种积木，未穷举所有输入组合。
编译：将同一库的真实 demo 和全部积木生成的两个独立翻译单元同时链接，均从主程序引用。Arduino CLI，Uno AVR 1.8.6；S3/C3 Espressif 3.3.6。`独立`为仅指定该包的内置库；`组合`为多个包在同一固件中链接。全积木探针仅编译，不能作为演示烧录。
行为测试：BMP280 校准数据、掉线、短读和恢复；TCS34725 暗场、饱和和短读；ASR-V2 五字节帧重同步；C3 原始 PDM 密度换算；LD3320 持续忙时超时、恢复和短读。测试运行实际驱动代码并使用模拟 Wire 或确定性输入。没有烧录或外设实测。

| 模块（含使用说明） | 积木 | Uno | S3 | C3 |
|---|---:|---|---|---|
| [BMP280大气压传感器](../../emakefun_bmp280/README.md) | 5 | 独立 | 组合（6） | 组合（6） |
| [TCS34725颜色识别](../../emakefun_tcs34725/README.md) | 8 | 独立 | 组合（6） | 组合（6） |
| [NLCS11颜色识别](../../emakefun_color_nlcs11/README.md) | 6 | 独立 | 组合（6） | 组合（6） |
| [QMC5883L电子指南针罗盘模块](../../emakefun_qmc5883l/README.md) | 7 | 独立 | 组合（6） | 组合（6） |
| [DS1302时钟模块](../../emakefun_ds1302/README.md) | 3 | 独立 | 组合（6） | 组合（6） |
| [DS1307时钟模块](../../emakefun_ds1307/README.md) | 4 | 独立 | 组合（7） | 组合（7） |
| [MPU6050六轴陀螺仪](../../emakefun_mpu6050/README.md) | 4 | 独立 | 组合（7） | 组合（7） |
| [GS20手势识别传感器](../../emakefun_gesture/README.md) | 4 | 独立 | 组合（6） | 组合（6） |
| [MP3播放模块](../../emakefun_mp3/README.md) | 6 | 独立 | 组合（6） | 组合（6） |
| [I2S音频放大器模块](../../emakefun_i2s_amp/README.md) | 4 | 不声明 | 独立 | 独立 |
| [ESP8266 MQTT模块](../../emakefun_esp8266_mqtt/README.md) | 9 | 独立 | 独立 | 独立 |
| [ESP32 C2 MQTT模块](../../emakefun_esp32_c2_mqtt/README.md) | 10 | 独立 | 独立 | 独立 |
| [LD3320语音识别V2.1](../../emakefun_speech_ld3320/README.md) | 6 | 独立 | 组合（7） | 组合（7） |
| [ASR-V2离线特定语音识别](../../emakefun_asr_serial/README.md) | 9 | 独立 | 独立 | 独立 |
| [TTS20 语音合成模块](../../emakefun_tts20/README.md) | 6 | 独立 | 组合（6） | 组合（6） |
| [TTS语音合成V2.1](../../emakefun_tts_v2/README.md) | 5 | 独立 | 组合（6） | 组合（6） |
| [MIDI数字音乐模块](../../emakefun_midi/README.md) | 6 | 独立 | 独立 | 独立 |
| [I2C-IO扩展模块](../../emakefun_gpio_board/README.md) | 7 | 独立 | 组合（7） | 组合（7） |
| [I2C级联扩展器](../../emakefun_i2c_mux/README.md) | 4 | 独立 | 组合（7） | 组合（7） |
| [RFID-I2C模块](../../emakefun_rfid_i2c/README.md) | 3 | 独立 | 组合（7） | 组合（7） |
| [NFC-PN532模块](../../emakefun_nfc_pn532/README.md) | 3 | 独立 | 组合（7） | 组合（7） |
| [RFX1 433M无线接收模块](../../emakefun_rfx1/README.md) | 7 | 独立 | 组合（6） | 组合（6） |
| [I2S-MEMS麦克风模块](../../emakefun_i2s_mic/README.md) | 3 | 不声明 | 组合（6） | 组合（6） |
| [PDM麦克风模块](../../emakefun_pdm_mic/README.md) | 3 | 不声明 | 独立 | 独立 |
| [AI语音助手](../../emakefun_ai_voice/README.md) | 5 | 独立 | 独立 | 独立 |

## 来源与发布限制

随包上游源码以逐文件声明为准。对 ZIP 文件只比对 LF 归一化后的源码或文件名；不以名称相同证明版本或授权。BMP280 在厂商示例基础上保留驱动并补通信与测量检查；TCS34725 的包内类与官网示例类名、接口不同，其差异及缺失的著作权信息仍需厂商核定。PN532、RTClib、语音识别均含本次防御性改动。GPIO、MPU6050、I²C 级联、RTClib、C2 AT 修正了包元数据。

- BMP280：DFRobot 文件头写 MIT，仓库 LICENSE 为 LGPL-2.1，厂商示例没有独立授权；本次保留两项证据，不认定该派生版本必然适用 MIT。
- TCS34725：包内 MIT 文件未填写权利人；RFID：保留上游源码的 public-domain 声明，其范围不自动延伸到厂商新增部分。上述记录描述随包文件中的声明，编译结果不作为授权证明。
- MP3：保留 James Sleeman 的 MIT 声明，补随包 ESP32 软件串口的 LGPL-2.1 文本；DS1302 补 LGPL-3.0 与所引用的 GPL-3.0；WiFiEsp 补 GPL-3.0；PN532 补 Adafruit 的三条款 BSD 通知。QMC 随包依赖原本声明 GPL-3.0。CK 的适配层声明不替第三方组件授权。

实际源码核对：[Emakefun 智能模块目录](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/atmospheric_pressure_sensor/atmospheric_pressure_sensor)、[DFRobot 文件头](https://github.com/DFRobot/DFRobot_BMP280/blob/8e91480a840bde12e144938597487cf8aab20d33/DFRobot_BMP280.h)、[同版本 LICENSE](https://github.com/DFRobot/DFRobot_BMP280/blob/8e91480a840bde12e144938597487cf8aab20d33/LICENSE)、[Adafruit PN532](https://github.com/adafruit/Adafruit-PN532/blob/bf9f3f31961474fdbca23cb57d604c7f27269baf/license.txt)、[Makuna Rtc](https://github.com/Makuna/Rtc/blob/7928697ff4a5e4ae55824c47b961aac0503720d9/COPYING)、[WiFiEsp](https://github.com/bportaluri/WiFiEsp/blob/9997f650db2322ccc2ef652836196dff253c3f9c/LICENSE)、[EspSoftwareSerial](https://github.com/plerup/espsoftwareserial/blob/40038df467853f47dde4641769183fa46996decb/LICENSE)。

## 复验

本目录另含 [PH2.0 对照表](../../docs/emakefun-ph20.md) 的增量验证，独立于原来的 25 个智能模块。`ph20-modules.json` 是新增品牌包，`ph20-validation.json` 还包含新版通用 VL53L1X。先设置 `CK_DESKTOP`，用桌面生成器输出草图：

```sh
node tests/emakefun-smart/generate.cjs generated ph20-validation.json
python tests/emakefun-smart/compile.py --catalog ph20-validation.json --cli <arduino-cli> --config <arduino-cli.yaml> --generated generated --fqbn arduino:avr:uno
```

另以 `esp32:esp32:esp32s3`、`esp32:esp32:esp32c3` 分别运行第二条；配置中使用空用户库目录。在 Uno 命令末加 `--invalid-pins` 可验证接线错例：生成源码须被编译器拒绝，并出现预期错误码。正例合并同一包的示例与全积木探针到独立编译单元进行链接，不烧录。实测结果见 [ph20-results.json](ph20-results.json)。

`modules.json` 固定模块范围。设置 `CK_DESKTOP` 指向已安装项目依赖的 CK 源码 `desktop/apps/desktop`，执行 `node tests/emakefun-smart/generate.cjs <输出目录>`。每包输出 `demo.ino` 和 `all.ino`，分别放入同名 Arduino 草图目录即可独立编译；指定该包 `libraries/` 下的每个依赖。`test.cmd` 在 VS x64 Native Tools 中运行上述五类行为测试。原始安装状态、各目标、组合规模、编译器输出和生成源文件摘要见 [results.json](results.json)。
