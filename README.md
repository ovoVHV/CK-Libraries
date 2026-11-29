# CK-Libraries（CK LAB 标准积木库仓库）

本仓库收录面向 **CK LAB（V1.0.61+）** 的标准 `schema v2` 硬件积木库，当前共收录 **101 个积木库**：
- **通用官方传感器与电机/执行器库（69 个）**：49 个常用传感器 + 20 个电机/舵机/步进/继电器驱动库，基于 Arduino Library Index 官方锁定驱动构建，经真实 CK 桌面端导入、编译、错例定位与修复全链路验收；
- **Emakefun（易创空间）品牌全系列库（32 个）**：传感器、执行器、显示、语音/MIDI 与 PH2.0 模块，带离线品牌 Logo 与实物缩略图。

## 在 CK LAB 中一键在线导入

1. 打开 **CK LAB**，进入 **「库管理器」→「在线获取」→「CK 积木库」**；
2. 平台选择 **GitHub**，仓库地址填入：
   ```text
   https://github.com/ovoVHV/CK-Libraries
   ```
3. 点击 **「读取仓库」**，可按 **全部 / 通用 / Emakefun** 分类浏览并一键安装离线使用。

## 通用传感器积木库（49 个）

| 积木库 ID | 名称 | 支持架构 | 积木数 | 说明 |
| :--- | :--- | :--- | :---: | :--- |
| `ck_ads1115` | ADS1115 16位ADC | AVR, ESP32 | 4 | 基于 Adafruit ADS1X15 官方库通过 I²C 读取 4 路 16 位高精度单端模拟电压。 |
| `ck_adxl345` | ADXL345 三轴加速度 | AVR, ESP32 | 6 | 基于 Adafruit ADXL345 官方库读取三轴加速度（m/s²）。 |
| `ck_aht20` | AHT20 温湿度 | AVR, ESP32 | 5 | 基于 Adafruit AHTX0 官方库读取 AHT10/AHT20/AHT21 温湿度。 |
| `ck_apds9960` | APDS9960 手势接近颜色 | AVR, ESP32 | 6 | 基于 Adafruit APDS9960 官方库检测接近距离、手势方向与 RGB 颜色。 |
| `ck_as5600` | AS5600 磁编码角度 | AVR, ESP32 | 6 | 基于 RobTillaart AS5600 官方库读取 12 位绝对角度、转速及径向磁铁状态。 |
| `ck_as7341` | AS7341 光谱颜色 | AVR, ESP32 | 7 | 基于 Adafruit AS7341 官方库读取多波段可见光谱、Clear 与近红外 NIR 通道。 |
| `ck_bh1750` | BH1750 数字光照 | AVR, ESP32 | 4 | 基于 claws/BH1750 官方库读取环境光照强度（lx）。 |
| `ck_bme280` | BME280 温湿度气压 | AVR, ESP32 | 7 | 基于 Bosch BME280 官方 Adafruit 驱动读取温度、相对湿度、气压和估算海拔。 |
| `ck_bme680` | BME680 气体环境 | AVR, ESP32 | 7 | 基于 Adafruit BME680 官方库读取温度、湿度、气压与 VOC 气敏电阻。 |
| `ck_bmp280` | BMP280 气压温度 | AVR, ESP32 | 6 | 基于 Adafruit BMP280 官方库读取温度、大气压强与估算海拔。 |
| `ck_bno055` | BNO055 九轴姿态融合 | AVR, ESP32 | 6 | 基于 Adafruit BNO055 官方库读取板载卡尔曼融合后的航向角、横滚角与俯仰角。 |
| `ck_ccs811` | CCS811 空气质量 | AVR, ESP32 | 5 | 基于 Adafruit CCS811 官方库读取 eCO2 与 TVOC 空气质量指标。 |
| `ck_dht11` | DHT11 温湿度 | AVR, ESP32 | 6 | 基于 Adafruit 官方 DHT sensor library 读取 DHT11 温度、湿度与体感热指数。 |
| `ck_dht22` | DHT22 温湿度 | AVR, ESP32 | 6 | 基于 Adafruit 官方 DHT sensor library 读取 DHT22 温度、湿度与体感热指数。 |
| `ck_ds18b20` | DS18B20 防水温度 | AVR, ESP32 | 5 | 基于 DallasTemperature 与 OneWire 官方库读取单总线温度探头。 |
| `ck_gps_nmea` | GPS 定位模块 (NMEA) | AVR, ESP32 | 6 | 基于 TinyGPSPlus 官方库解析串口 NMEA-0183 卫星定位经纬度、海拔与可见星数。 |
| `ck_hcsr04` | HC-SR04 超声波测距 | AVR, ESP32 | 4 | 基于 ErickSimoes Ultrasonic 官方库通过 Trig/Echo 引脚测量障碍物距离。 |
| `ck_hmc5883l` | HMC5883L 电子罗盘 | AVR, ESP32 | 6 | 基于 Adafruit HMC5883 Unified 官方库读取三轴磁场强度（µT）与航向角。 |
| `ck_hx711` | HX711 称重传感器 | AVR, ESP32 | 4 | 基于 bodge HX711 官方库读取 24 位桥式称重传感器重量并支持去皮清零。 |
| `ck_ina219` | INA219 电流功率监测 | AVR, ESP32 | 6 | 基于 Adafruit INA219 官方库高侧监测直流总线电压（V）、电流（mA）与功率（mW）。 |
| `ck_ina260` | INA260 精密电流功率 | AVR, ESP32 | 6 | 基于 Adafruit INA260 官方库读取内置 2mΩ 分流电阻的直流电压（mV）、电流与功率。 |
| `ck_lis3dh` | LIS3DH 三轴加速度 | AVR, ESP32 | 6 | 基于 Adafruit LIS3DH 官方库读取低功耗三轴加速度（m/s²）。 |
| `ck_lsm6ds` | LSM6DSOX 六轴 IMU | AVR, ESP32 | 7 | 基于 Adafruit LSM6DS 官方库读取 LSM6DSOX/LSM6DS3 三轴加速度与陀螺仪。 |
| `ck_ltr390` | LTR390 紫外线 UV | AVR, ESP32 | 5 | 基于 Adafruit LTR390 官方库读取 UVA/UVB 紫外线原始计数与环境光。 |
| `ck_max3010x` | MAX30102/30105 光学心率脉搏 | AVR, ESP32 | 5 | 基于 SparkFun MAX3010x 官方库读取红光与红外光反射强度（用于心率/血氧与颗粒检测）。 |
| `ck_max31865` | MAX31865 铂电阻 RTD | AVR, ESP32 | 4 | 基于 Adafruit MAX31865 官方库通过硬件 SPI 读取 PT100/PT1000 铂电阻温度。 |
| `ck_max6675` | MAX6675 K型热电偶 | AVR, ESP32 | 4 | 基于 Adafruit MAX6675 官方库读取 K 型热电偶高温测量值（0~1024℃）。 |
| `ck_mcp3008` | MCP3008 8路SPI-ADC | AVR, ESP32 | 3 | 基于 Adafruit MCP3008 官方库通过硬件 SPI 读取 8 通道 10 位模拟输入。 |
| `ck_mlx90614` | MLX90614 红外测温 | AVR, ESP32 | 5 | 基于 Adafruit MLX90614 官方库非接触读取目标表面温度与环境温度。 |
| `ck_mpr121` | MPR121 12路电容触摸 | AVR, ESP32 | 5 | 基于 Adafruit MPR121 官方库读取 12 路电容式触摸电极状态与按位掩码。 |
| `ck_mpu6050` | MPU6050 六轴 IMU | AVR, ESP32 | 9 | 基于 Adafruit MPU6050 官方库读取三轴加速度（m/s²）、三轴角速度（rad/s）与温度。 |
| `ck_pn532` | PN532 NFC 读卡器 | AVR, ESP32 | 3 | 基于 Adafruit PN532 官方库通过硬件 SPI 读取 ISO14443A NFC 卡片 UID。 |
| `ck_qmc5883l` | QMC5883L 电子罗盘 | AVR, ESP32 | 6 | 基于 QMC5883LCompass 官方库读取国产 GY-271 磁力计三轴读数与方位角。 |
| `ck_qtr_line` | QTR 红外巡线阵列 | AVR, ESP32 | 5 | 基于 Pololu QTRSensors 官方库读取 4 路模拟巡线反射值并计算黑线偏移位置。 |
| `ck_rc522` | RC522 RFID 读卡器 | AVR, ESP32 | 3 | 基于 MFRC522 官方库读取 13.56MHz MIFARE 射频卡 UID。 |
| `ck_rotary_encoder` | 旋转编码器 | AVR, ESP32 | 5 | 基于 mathertel/RotaryEncoder 官方库读取正交旋转编码器位置、方向与转速。 |
| `ck_rtc_ds3231` | DS3231 高精度时钟 | AVR, ESP32 | 10 | 基于 Adafruit RTClib 官方库读取高精度带温补实时时钟与板载温度。 |
| `ck_scd30` | SCD30 NDIR CO2 | AVR, ESP32 | 6 | 基于 Sensirion SCD30 官方库读取 NDIR 二氧化碳浓度、温度与湿度。 |
| `ck_scd4x` | SCD4x 光声 CO2 | AVR, ESP32 | 6 | 基于 Sensirion SCD4x 官方库读取光声 CO2 浓度、温度与湿度。 |
| `ck_sgp30` | SGP30 空气质量 | AVR, ESP32 | 5 | 基于 Adafruit SGP30 官方库读取 eCO2 等效二氧化碳与 TVOC 总挥发性有机物。 |
| `ck_sgp40` | SGP40 VOC 指数 | AVR, ESP32 | 5 | 基于 Adafruit SGP40 官方库输出 VOC 空气质量指数与原始 MOX 信号。 |
| `ck_sht31` | SHT31 温湿度 | AVR, ESP32 | 6 | 基于 Adafruit SHT31 官方库读取高精度温度与相对湿度，支持片上加热除湿。 |
| `ck_sht4x` | SHT4x 温湿度 | AVR, ESP32 | 5 | 基于 Sensirion 官方驱动读取 SHT40/SHT41/SHT45 温度与湿度。 |
| `ck_tcs34725` | TCS34725 RGB 颜色 | AVR, ESP32 | 7 | 基于 Adafruit TCS34725 官方库读取 R/G/B/Clear 四通道颜色与色温。 |
| `ck_tsl2591` | TSL2591 高动态光照 | AVR, ESP32 | 6 | 基于 Adafruit TSL2591 官方库读取高动态范围可见光、红外光与 Lux 照度。 |
| `ck_veml7700` | VEML7700 环境光 | AVR, ESP32 | 5 | 基于 Adafruit VEML7700 官方库读取高精度环境照度（lx）与白光通道。 |
| `ck_vl53l0x` | VL53L0X 激光测距 | AVR, ESP32 | 4 | 基于 Pololu VL53L0X 官方库读取 2m 量程激光飞行时间测距。 |
| `ck_vl53l1x` | VL53L1X 激光测距 | AVR, ESP32 | 4 | 基于 Pololu VL53L1X 官方库读取 4m 长距激光飞行时间测距。 |
| `ck_vl6180x` | VL6180X 激光测距 | AVR, ESP32 | 4 | 基于 Pololu VL6180X 官方库读取 20cm 近距高精度激光测距。 |

## 通用电机与执行器积木库（20 个）

| 积木库 ID | 名称 | 支持架构 | 积木数 | 说明 |
| :--- | :--- | :--- | :---: | :--- |
| `ck_a4988_stepper` | A4988 / DRV8825 步进 | AVR, ESP32 | 3 | 基于 laurb9/StepperDriver 官方库驱动 A4988/DRV8825 步进模块，支持角度和细分旋转。 |
| `ck_accel_stepper` | AccelStepper 加减速步进 | AVR, ESP32 | 5 | 基于 AccelStepper 官方库为 STEP/DIR 步进驱动器提供梯形加减速位置控制。 |
| `ck_adafruit_motor_v2` | Adafruit V2 I2C 电机扩展板 | AVR, ESP32 | 3 | 基于 Adafruit Motor Shield V2 官方库通过 I²C 同时控制最多 4 路直流电机。 |
| `ck_cytron_md` | Cytron MD 直流电机驱动 | AVR, ESP32 | 2 | 基于 Cytron Motor Drivers 官方库控制 Cytron MD10C/MD13S/MDD10A 等 PWM+DIR 大电流驱动器。 |
| `ck_drv2605_haptic` | DRV2605 触觉震动马达 | AVR, ESP32 | 3 | 基于 Adafruit DRV2605 官方库通过 I²C 播放内置 123 种精密震动波形，驱动 ERM 或 LRA 震动马达。 |
| `ck_drv8835` | DRV8835 双路电机驱动 | AVR, ESP32 | 3 | 基于 Pololu DRV8835MotorShield 官方库同时控制 M1/M2 两路低压大电流直流电机。 |
| `ck_esp32_servo` | ESP32 LEDC 舵机 | ESP32 | 4 | 基于 ESP32Servo 官方库使用 ESP32 硬件 LEDC 外设驱动标准 50Hz 舵机与电调。 |
| `ck_i2c_relay` | I2C 多路继电器执行器 | AVR, ESP32 | 5 | 基于 Seeed Multi Channel Relay 官方库通过 I²C 开关控制最多 8 路继电器触点输出。 |
| `ck_l298n` | L298N 直流电机驱动 | AVR, ESP32 | 3 | 基于 AndreaLombardo L298N 官方库控制直流有刷电机正转、反转、调速与刹车停止。 |
| `ck_l9110s` | L9110S / 风扇电机驱动 | AVR, ESP32 | 4 | 基于 RobTillaart L9110 官方库控制 L9110S / HG7881 电机与小风扇模块正转、反转及停机。 |
| `ck_mc33926` | MC33926 双路电机驱动 | AVR, ESP32 | 4 | 基于 Pololu DualMC33926MotorShield 官方库控制两路有刷电机并检测过流/故障状态。 |
| `ck_motoron` | Pololu Motoron I2C 电机控制器 | AVR, ESP32 | 3 | 基于 Pololu Motoron 官方库通过 I²C 控制多路有刷直流电机加速度与速度。 |
| `ck_pca9685_pwm` | PCA9685 16路PWM/舵机板 | AVR, ESP32 | 3 | 基于 Adafruit PWM Servo Driver 官方库通过 I²C 控制 16 路 12 位 PWM 或舵机角度。 |
| `ck_position_servo` | 标准位置舵机 (AVR) | AVR | 4 | 基于 Arduino 官方 Servo 库在 AVR 主控上控制 0~180° 位置舵机（ESP32 请选用 ESP32 舵机或 ServoEasing 库）。 |
| `ck_servo_easing` | 平顺缓动舵机 (ServoEasing) | AVR, ESP32 | 4 | 基于 ServoEasing 官方库为舵机提供三次方加减速平滑插值运动（同时兼容 AVR 与 ESP32-S3）。 |
| `ck_stepper_4wire` | 4相步进电机 (ULN2003) | AVR, ESP32 | 3 | 基于 Arduino 官方 Stepper 库控制 28BYJ-48 / 四线步进电机转速与步数。 |
| `ck_tb6612_i2c` | TB6612FNG I2C 电机驱动 (AVR) | AVR | 4 | 基于 Seeed Grove Motor Driver TB6612FNG 官方库通过 I²C 控制两路直流电机（仅支持 AVR：上游自带 I2Cdev 使用了 ESP32 Core 3.3.6 不定义的 BUFFER_LENGTH）。 |
| `ck_tic_stepper` | Pololu Tic I2C 步进控制器 | AVR, ESP32 | 5 | 基于 Pololu Tic 官方库通过 I²C 下发步进电机目标位置、速度控制及通信看门狗喂狗指令。 |
| `ck_tmc_stepper` | TMC2209 静音步进 (UART) | AVR, ESP32 | 3 | 基于 teemuatlut/TMCStepper 官方库通过单线 UART 动态配置 TMC2209 电流、细分与无脉冲巡航。 |
| `ck_vnh5019` | VNH5019 大功率电机扩展板 | AVR, ESP32 | 4 | 基于 Pololu DualVNH5019MotorShield 官方库控制双路大功率 H 桥驱动并监测相电流。 |

## Emakefun 全系列适配清单（共 32 个库）

### 一、Emakefun 专用传感器与输入模块（15 个）

| 积木库 ID | 名称 | 分类 | 支持架构 | 积木数 | 官方驱动 / 参考 |
| :--- | :--- | :--- | :--- | :---: | :--- |
| `emakefun_color_nlcs11` | Emakefun NLCS11 颜色传感器 | 传感器与输入模块 | AVR, ESP32 | 6 | [emakefun_color_sensor_nlcs11](https://github.com/emakefun-arduino-library/emakefun_color_sensor_nlcs11) |
| `emakefun_color_nlcs21` | Emakefun NLCS21 颜色传感器 | 传感器与输入模块 | AVR, ESP32 | 6 | [emakefun_color_sensor_nlcs21](https://github.com/emakefun-arduino-library/emakefun_color_sensor_nlcs21) |
| `emakefun_color_v1` | Emakefun 颜色识别传感器 V1 | 传感器与输入模块 | AVR, ESP32 | 4 | [emakefun_color_sensor](https://github.com/emakefun-arduino-library/emakefun_color_sensor) |
| `emakefun_gesture` | Emakefun 手势识别传感器 | 传感器与输入模块 | AVR, ESP32 | 4 | [emakefun_gesture_recognizer](https://github.com/emakefun-arduino-library/emakefun_gesture_recognizer) |
| `emakefun_mpu6050` | Emakefun MPU6050 六轴陀螺仪 | 传感器与输入模块 | AVR, ESP32 | 4 | [emakefun_mpu6050](https://github.com/emakefun-arduino-library/emakefun_mpu6050) |
| `emakefun_five_line_v3` | Emakefun 五路循迹传感器 V3 | 传感器与输入模块 | AVR, ESP32 | 6 | [emakefun_five_line_tracker_v3](https://github.com/emakefun-arduino-library/emakefun_five_line_tracker_v3) |
| `emakefun_five_line_v2` | Emakefun 五路循迹传感器 V2 | 传感器与输入模块 | AVR, ESP32 | 5 | [emakefun_five_line_tracker](https://github.com/emakefun-arduino-library/emakefun_five_line_tracker) |
| `emakefun_nl50_temp` | Emakefun NL50 温度传感器 | 传感器与输入模块 | AVR, ESP32 | 2 | [emakefun_temperature_sensor_nl50](https://github.com/emakefun-arduino-library/emakefun_temperature_sensor_nl50) |
| `emakefun_pm25` | Emakefun PM2.5 粉尘传感器 | 传感器与输入模块 | AVR, ESP32 | 2 | [em_pm25_sensor](https://github.com/emakefun-arduino-library/em_pm25_sensor) |
| `emakefun_speech_ld3320` | Emakefun LD3320 语音识别 V2 | 传感器与输入模块 | AVR, ESP32 | 6 | [emakefun_speech_recognizer](https://github.com/emakefun-arduino-library/emakefun_speech_recognizer) |
| `emakefun_asr_serial` | Emakefun ASR 串口语音识别 | 传感器与输入模块 | AVR, ESP32 | 5 | [em_asr_speech_recognition](https://github.com/emakefun-arduino-library/em_asr_speech_recognition) |
| `emakefun_matrix_kbd_v3` | Emakefun 触摸矩阵键盘 V3 | 传感器与输入模块 | AVR, ESP32 | 5 | [emakefun_matrix_keyboard_v3](https://github.com/emakefun-arduino-library/emakefun_matrix_keyboard_v3) |
| `emakefun_matrix_kbd_v2` | Emakefun 触摸矩阵键盘 V2 | 传感器与输入模块 | AVR, ESP32 | 2 | [emakefun_matrix_keyboard](https://github.com/emakefun-arduino-library/emakefun_matrix_keyboard) |
| `emakefun_adc_button` | Emakefun ADC 五键模块 | 传感器与输入模块 | AVR, ESP32 | 4 | [em_adc_button](https://github.com/emakefun-arduino-library/em_adc_button) |
| `emakefun_agile_button` | Emakefun 智能按键模块 | 传感器与输入模块 | AVR, ESP32 | 5 | [emakefun_agile_button](https://github.com/emakefun-arduino-library/emakefun_agile_button) |

### 二、Emakefun 语音 / MIDI / 电机驱动 / 显示与扩展模块（12 个）

| 积木库 ID | 名称 | 分类 | 支持架构 | 积木数 | 官方驱动 / 参考 |
| :--- | :--- | :--- | :--- | :---: | :--- |
| `emakefun_tts20` | Emakefun TTS20 语音合成模块 | Communication | AVR, ESP32 | 6 | [em_tts20](https://github.com/emakefun-arduino-library/em_tts20) |
| `emakefun_tts_v2` | Emakefun 语音合成模块 V2 | Communication | AVR, ESP32 | 5 | [emakefun_tts](https://github.com/emakefun-arduino-library/emakefun_tts) |
| `emakefun_midi` | Emakefun MIDI 音乐合成器 | Device Control | AVR, ESP32 | 6 | [em_midi](https://github.com/emakefun-arduino-library/em_midi) |
| `emakefun_dm11` | Emakefun DM11 双路电机驱动 | Device Control | AVR, ESP32 | 4 | [em_dm11](https://github.com/emakefun-arduino-library/em_dm11) |
| `emakefun_md20` | Emakefun MD20 四路编码电机 | Device Control | AVR, ESP32 | 4 | [em_md20](https://github.com/emakefun-arduino-library/em_md20) |
| `emakefun_md40` | Emakefun MD40 四路电机驱动板 | Device Control | AVR, ESP32 | 9 | [em_md40](https://github.com/emakefun-arduino-library/em_md40) |
| `emakefun_encoder_board` | Emakefun 编码电机驱动板 | Device Control | AVR, ESP32 | 7 | [emakefun_encoder_motor_board](https://github.com/emakefun-arduino-library/emakefun_encoder_motor_board) |
| `emakefun_gpio_board` | Emakefun I2C GPIO 扩展板 | Device Control | AVR, ESP32 | 7 | [emakefun_gpio_expansion_board](https://github.com/emakefun-arduino-library/emakefun_gpio_expansion_board) |
| `emakefun_digit_vk16k33` | Emakefun VK16K33 四位数码管 | 显示与灯光模块 | AVR, ESP32 | 5 | [emakefun_digit_display_xk16k33](https://github.com/emakefun-arduino-library/emakefun_digit_display_xk16k33) |
| `emakefun_digit_tm1650` | Emakefun 四位数码管 V1 | 显示与灯光模块 | AVR, ESP32 | 5 | [emakefun_digit_display](https://github.com/emakefun-arduino-library/emakefun_digit_display) |
| `emakefun_esp32_servo` | Emakefun ESP32 舵机驱动 | Device Control | ESP32 | 3 | [em_esp32_servo](https://github.com/emakefun-arduino-library/em_esp32_servo) |
| `emakefun_esp32_encoder` | Emakefun ESP32 编码电机 | Device Control | ESP32 | 6 | [em_esp32_encoder_motor](https://github.com/emakefun-arduino-library/em_esp32_encoder_motor) |

### 三、Emakefun RUS-04 炫彩超声波与 PH2.0 通用模块套件（5 个）

| 积木库 ID | 名称 | 分类 | 支持架构 | 积木数 | 官方驱动 / 参考 |
| :--- | :--- | :--- | :--- | :---: | :--- |
| `emakefun_rus04` | Emakefun RUS-04 RGB 超声波 | 传感器与输入模块 | AVR, ESP32 | 3 | [emakefun-docs](https://github.com/emakefun/emakefun-docs) |
| `emakefun_ph20_input` | Emakefun PH2.0 基础输入模块 | 传感器与输入模块 | AVR, ESP32 | 7 | [emakefun-docs](https://github.com/emakefun/emakefun-docs) |
| `emakefun_ph20_sensors` | Emakefun PH2.0 环境与光声传感器 | 传感器与输入模块 | AVR, ESP32 | 3 | [emakefun-docs](https://github.com/emakefun/emakefun-docs) |
| `emakefun_ph20_actuators` | Emakefun PH2.0 基础执行器模块 | Device Control | AVR, ESP32 | 5 | [emakefun-docs](https://github.com/emakefun/emakefun-docs) |
| `emakefun_ph20_display` | Emakefun PH2.0 灯光与交通灯模块 | 显示与灯光模块 | AVR, ESP32 | 3 | [emakefun-docs](https://github.com/emakefun/emakefun-docs) |

## 版权与上游致谢

- CK 积木描述、适配器与元数据采用 **Apache-2.0** 协议发布；
- 各模块内嵌的上游 Arduino 驱动库与产品参考资料来自 Emakefun 官方开源仓库：[emakefun-arduino-library](https://github.com/emakefun-arduino-library) 与 [emakefun/emakefun-docs](https://github.com/emakefun/emakefun-docs)，均保留其原始许可与版权声明。
