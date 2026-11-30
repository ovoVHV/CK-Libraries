# Emakefun PH2.0 模块对照表

范围：[原厂中文目录](https://emakefun.github.io/emakefun-docsify/zh-cn/_sidebar.md)中 PH2.0 的基础输入、传感器、执行器、显示器和智能模块。主控开发板、扩展板套件和其他平台教程不计入本表。**一行是一个官网条目，不等于一个不同的软件包。**

基础操作 42 项；既有品牌包 35 项；通用库 10 项；新增品牌包 16 项；待确认 7 项。共 110 项。

普通按钮、单色灯、开关量和简单模拟量不重复上架。占位条目不计为适配；真机测试与软件编译分开。新增与变更包的软件验证见[结果](../tests/emakefun-smart/ph20-results.json)。

| 原厂条目 | 处理 | CK 库或用法 | 说明 |
| --- | --- | --- | --- |
| [按键模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/button_module/button_module) | 基础操作 | 内置积木 / 无独立驱动 | 读取模块数字输出；按模块实际触发电平判断。 |
| [ADC按键模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/adc_button_module/adc_button_module_zh-cn) | 既有品牌包 | [emakefun_adc_button](../emakefun_adc_button/README.md) |  |
| [触摸模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/touch_module/touch_module_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 读取模块数字输出；按模块实际触发电平判断。 |
| [碰撞开关](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/collision_module/collision_module_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 读取模块数字输出；按模块实际触发电平判断。 |
| [旋转电位器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/rotary_potentiometer/rotary_potentiometer) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [滑动变阻器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/slide_potentiometer/slide_potentiometer_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [旋转编码器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/rotary_encoder_module/rotary_encoder_module_zh-cn) | 通用库 | [ck_rotary_encoder](../ck_rotary_encoder/README.md) |  |
| [摇杆模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/rocker_module/rocker_module_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 读取各路引脚；按接线分别使用模拟量或数字量。 |
| [触摸矩阵键盘V3.0](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/matrix_keyboard_module_v3/matrix_keyboard_module_v3) | 既有品牌包 | [emakefun_matrix_kbd_v3](../emakefun_matrix_kbd_v3/README.md) |  |
| [触摸钢琴V2.0](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/touch_piano/touch_piano) | 新增品牌包 | [emakefun_touch_piano](../emakefun_touch_piano/README.md) |  |
| [mini-joystick手柄](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/base_input_module/mini-joystick/mini-joystick_zh-cn) | 新增品牌包 | [emakefun_mini_joystick](../emakefun_mini_joystick/README.md) |  |
| [自发电无线开关](https://emakefun.github.io/emakefun-docsify/#/zh-cn/gallery) | 待确认 | 暂无经核实的对应包 | 原厂目录为占位链接，缺少可核对的型号、协议或程序。 |
| [声音传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/sound_sensor/sound_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [DHT11温湿度](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/dht11/dht11_zh-cn) | 通用库 | [ck_dht11](../ck_dht11/README.md) |  |
| [DHT22温湿度](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/dht22/dht22_zh-cn) | 通用库 | [ck_dht22](../ck_dht22/README.md) | 目录链接缺正文；按明确型号映射通用驱动。 |
| [AHT20温湿度](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/aht20/aht20_zh-cn) | 通用库 | [ck_aht20](../ck_aht20/README.md) | 目录链接缺正文；按明确型号映射通用驱动。 |
| [光敏传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/photo_sensitive_sensor/photo_sensitive_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [NTC热敏电阻](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/ntc_thermistor/ntc_thermistor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [LM35温度传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/lm35/lm35) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [NL50温度传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/temperature_sensor_nl50/nl50_zh-cn) | 既有品牌包 | [emakefun_nl50_temp](../emakefun_nl50_temp/README.md) |  |
| [DS18B20温度传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/ds18b20_sensor/ds18b20_sensor) | 通用库 | [ck_ds18b20](../ck_ds18b20/README.md) |  |
| [火焰传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/flame_sensor/flame_sensor_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [土壤湿度传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/soil_moisture_sensor/soil_moisture_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [雨滴传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/water_droplets_sensor/water_droplets_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [水深传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/water_depth_sensor/water_depth_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [气体传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/mq_gas_sensor/mq_gas_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [人体热释电传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/human_body_sensor/human_body_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模块数字输出；按模块实际触发电平判断。 |
| [磁簧开关](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/magnetic_switch_sensor/magnetic_switch_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模块数字输出；按模块实际触发电平判断。 |
| [霍尔开关](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/hall_switch/hall_switch) | 基础操作 | 内置积木 / 无独立驱动 | 读取模块数字输出；按模块实际触发电平判断。 |
| [灰度传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/grayscale_sensor/grayscale_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [震动传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/shock_sensor/shock_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模块数字输出；按模块实际触发电平判断。 |
| [四向倾斜开关](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/tilt_switch_sensor/tilt_switch_sensor_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 读取各路引脚；按接线分别使用模拟量或数字量。 |
| [压力传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/pressure_sensor/pressure_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模拟量；需要物理单位时按模块说明、ADC 量程和校准值换算。 |
| [RGB超声波传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/rus_04/rus_04) | 既有品牌包 | [emakefun_rus04](../emakefun_rus04/README.md) |  |
| [普通超声波传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/us04_us03/us04_us03) | 新增品牌包 | [emakefun_us03](../emakefun_us03/README.md) |  |
| [红外接收模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/infrared_receiver/infrared_receiver_zh-cn) | 新增品牌包 | [emakefun_ir_transceiver](../emakefun_ir_transceiver/README.md) | 已更正原厂目录重复的 .md 后缀；38 kHz 接收。 |
| [红外避障](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/infrared_obstacle_avoidance_module/infrared_obstacle_avoidance_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 读取模块数字输出；按模块实际触发电平判断。 |
| [红外寻光避障](https://emakefun.github.io/emakefun-docsify/#/zh-cn/gallery) | 待确认 | 暂无经核实的对应包 | 原厂目录为占位链接，缺少可核对的型号、协议或程序。 |
| [红外计数传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/Infrared_counter/Infrared_counter) | 基础操作 | 内置积木 / 无独立驱动 | 检测引脚电平边沿并计数。 |
| [红外循迹模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/tracking_sensor/tracking_sensor) | 基础操作 | 内置积木 / 无独立驱动 | 读取模块数字输出；按模块实际触发电平判断。 |
| [五路红外循迹V3.0](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/five_line_tracker_v3/five_line_tracker_v3) | 既有品牌包 | [emakefun_five_line_v3](../emakefun_five_line_v3/README.md) |  |
| [单路灰度循迹模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/single_channel_grayscale_tracking/single_channel_grayscale_tracking) | 基础操作 | 内置积木 / 无独立驱动 | 按接线读取信号；原厂页面的原理和示例对模拟/数字输出描述不一致。 |
| [五路灰度循迹模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/five_channel_grayscale_tracking/five_channel_grayscale_tracking) | 既有品牌包 | [emakefun_five_line_v3](../emakefun_five_line_v3/README.md) | 原厂指向 five_line_tracker_v3 同一驱动。 |
| [HX711称重模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/hx711_weight_sensor/hx711_weight_sensor_zh-cn) | 通用库 | [ck_hx711](../ck_hx711/README.md) |  |
| [LTR553](https://emakefun.github.io/emakefun-docsify/#/zh-cn/) | 待确认 | 暂无经核实的对应包 | 原厂目录为占位链接，缺少可核对的型号、协议或程序。 |
| [VL53L1X FOV激光测距](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/laser_ranging_sensor/laser_ranging_sensor) | 通用库 | [ck_vl53l1x](../ck_vl53l1x/README.md) | 已有包新增 ROI 宽、高设置（4–16 SPAD）。 |
| [PM2.5粉尘传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/pm2.5_dust_sensor/pm2.5_dust_sensor) | 既有品牌包 | [emakefun_pm25](../emakefun_pm25/README.md) |  |
| [AQ01空气质量传感器模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/sensors/aq01/aq01) | 新增品牌包 | [emakefun_aq01](../emakefun_aq01/README.md) | TVOC 实测，CO₂/HCHO 为模块换算值。 |
| [有源蜂鸣器模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/active_buzzer/active_buzzer_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 设置一路或多路数字输出。 |
| [无源蜂鸣器模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/passive_buzzer/passive_buzzer_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 使用音调和停止音调积木。 |
| [SA8302步进电机模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/SA8302/SA8302) | 新增品牌包 | [emakefun_sa8302_stepper](../emakefun_sa8302_stepper/README.md) | 专用包为 28BYJ-48 半步模式；直流模式用原厂示例的四路 GPIO。 |
| [空心杯610电机风扇](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/610_coreless_motor_fan/610_coreless_motor_fan_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 按模块说明设置数字输出或 PWM 占空比。 |
| [R300C电机风扇](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/R300C/R300C_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 按模块说明设置数字输出或 PWM 占空比。 |
| [继电器模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/relay_module/relay_model_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 设置一路或多路数字输出。 |
| [2路继电器模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/2_relay_module/2_relay_model_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 设置一路或多路数字输出。 |
| [红外发射模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/infrared_emitter/infrared_emitter_zh-cn) | 新增品牌包 | [emakefun_ir_transceiver](../emakefun_ir_transceiver/README.md) |  |
| [激光发射模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/laser_emitter/laser_emitter_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 设置一路或多路数字输出。 |
| [振动马达](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/vibrationMotorModule/vibrationMotorModule) | 基础操作 | 内置积木 / 无独立驱动 | 按模块说明设置数字输出或 PWM 占空比。 |
| [8002A音频放大器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/8002a_amp_speaker/8002a_amp_speaker) | 基础操作 | 内置积木 / 无独立驱动 | 模拟音频功放，无独立数字控制协议；需要音源或有 DAC 的主控，不把 S3/C3 标作内置 DAC 示例兼容。 |
| [舵机扩展](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/servo_adapter/servo_adapter_zh-cn) | 通用库 | [ck_position_servo](../ck_position_servo/README.md) | 仅转接信号；ESP32 选 ck_esp32_servo。 |
| [MD01单路电机驱动](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/md01/md01_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 每路使用两路 PWM，按原厂示例控制方向和速度。 |
| [MD02双路电机驱动](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/md02/md02_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 每路使用两路 PWM，按原厂示例控制方向和速度。 |
| [DM11两路电机驱动模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/dm11/dm11) | 既有品牌包 | [emakefun_dm11](../emakefun_dm11/README.md) |  |
| [MD40四路编码驱动模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/md40/md40) | 既有品牌包 | [emakefun_md40](../emakefun_md40/README.md) |  |
| [小型雾化器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/small_atomizer/small_atomizer_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 设置一路或多路数字输出。 |
| [MOS管驱动模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/mos_driver_module/mos_driver_module_zh-cn) | 基础操作 | 内置积木 / 无独立驱动 | 按模块说明设置数字输出或 PWM 占空比。 |
| [A4988步进电机驱动模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/A4988/A4988_zh-cn) | 通用库 | [ck_a4988_stepper](../ck_a4988_stepper/README.md) | STEP/DIR；细分取决于模块跳线。 |
| [Geekservo积木舵机](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/actuators/Geekservo/Geekservo) | 通用库 | [ck_position_servo](../ck_position_servo/README.md) | 按具体款式选择角度或微秒控制；ESP32 可用 emakefun_esp32_servo，连续旋转型的脉宽控制速度。 |
| [LED灯](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/led_module/LED) | 基础操作 | 内置积木 / 无独立驱动 | 设置一路或多路数字输出。 |
| [LCD1602显示屏](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/lcd1602/lcd1602_zh-cn) | 新增品牌包 | [emakefun_lcd1602](../emakefun_lcd1602/README.md) |  |
| [TM1650四位数码管](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/tm1650/TM1650) | 新增品牌包 | [emakefun_tm1650_display](../emakefun_tm1650_display/README.md) | 原厂页面下载的是并行裸管示例。实际 TM1650 使用芯片专用驱动；旧 0x70 包保留。 |
| [TM1637四位时钟数码管](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/tm1637/TM1637) | 新增品牌包 | [emakefun_tm1637_clock](../emakefun_tm1637_clock/README.md) |  |
| [VK16K33四位数码管](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/vk16k33/vk16k33) | 既有品牌包 | [emakefun_digit_vk16k33](../emakefun_digit_vk16k33/README.md) |  |
| [MAX7289_8x8点阵屏](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/8x8_dot_matrix/8x8LedDisplay) | 新增品牌包 | [emakefun_max7219_matrix](../emakefun_max7219_matrix/README.md) | MAX7219，一块面板。 |
| [MAX7289_8x32点阵屏](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/8x32_dot_matrix/8x32_dot_matrix) | 新增品牌包 | [emakefun_max7219_matrix](../emakefun_max7219_matrix/README.md) | MAX7219，四块级联。 |
| [交通信号灯](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/trafficlight_module/trafficLights) | 基础操作 | 内置积木 / 无独立驱动 | 设置一路或多路数字输出。 |
| [RGB全彩灯](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/rgb_module/RGB) | 基础操作 | 内置积木 / 无独立驱动 | 按模块说明设置数字输出或 PWM 占空比。 |
| [WS2812B RGB灯环](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/ws2812b/ws2812b_zh-cn) | 新增品牌包 | [emakefun_ws2812_ring](../emakefun_ws2812_ring/README.md) |  |
| [OLED](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/oled/oled_zh-cn) | 新增品牌包 | [emakefun_font_oled](../emakefun_font_oled/README.md) | SH1106 0x3C 和字库 MCU 0x51；未将普通 SSD1306 计作兼容。 |
| [SWIFT-LCD-13显示屏模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/swift_lcd_13/swift_lcd_13) | 新增品牌包 | [emakefun_swift_lcd](../emakefun_swift_lcd/README.md) | 初始化型号 13：240×240。 |
| [SWIFT-LCD-20显示屏模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/displayers/swift_lcd_20/swift_lcd_20) | 新增品牌包 | [emakefun_swift_lcd](../emakefun_swift_lcd/README.md) | 初始化型号 20：240×320。 |
| [BMP280大气压传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/atmospheric_pressure_sensor/atmospheric_pressure_sensor) | 既有品牌包 | [emakefun_bmp280](../emakefun_bmp280/README.md) |  |
| [TCS34725颜色识别](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/TCS34725/TCS34725_zh-cn) | 既有品牌包 | [emakefun_tcs34725](../emakefun_tcs34725/README.md) |  |
| [NLCS11颜色识别](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/color_sensor_nlcs11/color_sensor_nlcs11) | 既有品牌包 | [emakefun_color_nlcs11](../emakefun_color_nlcs11/README.md) |  |
| [QMC5883L电子指南针罗盘模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/compass/compass) | 既有品牌包 | [emakefun_qmc5883l](../emakefun_qmc5883l/README.md) |  |
| [DS1302时钟模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/ds1302/ds1302_rtc) | 既有品牌包 | [emakefun_ds1302](../emakefun_ds1302/README.md) |  |
| [DS1307时钟模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/ds1307/ds1307_rtc) | 既有品牌包 | [emakefun_ds1307](../emakefun_ds1307/README.md) |  |
| [MPU6050六轴陀螺仪](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/mpu6050/mpu6050) | 既有品牌包 | [emakefun_mpu6050](../emakefun_mpu6050/README.md) |  |
| [计步传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/gallery) | 待确认 | 暂无经核实的对应包 | 原厂目录为占位链接，缺少可核对的型号、协议或程序。 |
| [GS20手势识别传感器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/gesture_recognizer/gesture_recognizer) | 既有品牌包 | [emakefun_gesture](../emakefun_gesture/README.md) |  |
| [MP3播放模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/mp3_module/MP3) | 既有品牌包 | [emakefun_mp3](../emakefun_mp3/README.md) |  |
| [I2S音频放大器模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/i2s_audio_amplifier_module/i2s_audio_amplifier_module) | 既有品牌包 | [emakefun_i2s_amp](../emakefun_i2s_amp/README.md) |  |
| [ESP8266 MQTT模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/esp8266_mqtt/esp8266_mqtt) | 既有品牌包 | [emakefun_esp8266_mqtt](../emakefun_esp8266_mqtt/README.md) |  |
| [ESP32 C2 MQTT模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/esp32_c2_mqtt/esp32_c2_mqtt) | 既有品牌包 | [emakefun_esp32_c2_mqtt](../emakefun_esp32_c2_mqtt/README.md) |  |
| [LD3320语音识别V2.1](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/speech_recognizer/speech_recognizer) | 既有品牌包 | [emakefun_speech_ld3320](../emakefun_speech_ld3320/README.md) |  |
| [ASR-V2离线特定语音识别](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/asr_speech_recognition/asr_speech_recognition) | 既有品牌包 | [emakefun_asr_serial](../emakefun_asr_serial/README.md) |  |
| [TTS20 语音合成模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/tts20_module/tts20_module) | 既有品牌包 | [emakefun_tts20](../emakefun_tts20/README.md) |  |
| [TTS语音合成V2.1](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/tts_module/text_to_speech_synthesizer) | 既有品牌包 | [emakefun_tts_v2](../emakefun_tts_v2/README.md) |  |
| [MIDI数字音乐模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/midi/midi) | 既有品牌包 | [emakefun_midi](../emakefun_midi/README.md) |  |
| [I2C-IO扩展模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/gpio_expansion_board/gpio_expansion_board) | 既有品牌包 | [emakefun_gpio_board](../emakefun_gpio_board/README.md) |  |
| [I2C级联扩展器](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/i2c_cascade_extender/i2c_cascade_extender) | 既有品牌包 | [emakefun_i2c_mux](../emakefun_i2c_mux/README.md) |  |
| [RFID-I2C模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/rfid_mfrc522/rfid_mfrc522) | 既有品牌包 | [emakefun_rfid_i2c](../emakefun_rfid_i2c/README.md) |  |
| [NFC-PN532模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/nfc_pn532/nfc_pn532) | 既有品牌包 | [emakefun_nfc_pn532](../emakefun_nfc_pn532/README.md) |  |
| [RFX1 433M无线接收模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/rfx1/rfx1) | 既有品牌包 | [emakefun_rfx1](../emakefun_rfx1/README.md) |  |
| [I2S-MEMS麦克风模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/i2s_mems_mic/i2s_mems_mic) | 既有品牌包 | [emakefun_i2s_mic](../emakefun_i2s_mic/README.md) |  |
| [PDM麦克风模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/pdm_mic/pdm_mic) | 既有品牌包 | [emakefun_pdm_mic](../emakefun_pdm_mic/README.md) |  |
| [指纹识别模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/) | 待确认 | 暂无经核实的对应包 | 原厂目录为占位链接，缺少可核对的型号、协议或程序。 |
| [毫米波雷达模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/) | 待确认 | 暂无经核实的对应包 | 原厂目录为占位链接，缺少可核对的型号、协议或程序。 |
| [GPS模块](https://emakefun.github.io/emakefun-docsify/#/zh-cn/) | 待确认 | 暂无经核实的对应包 | 原厂目录为占位链接，缺少可核对的型号、协议或程序。 |
| [AI语音助手](https://emakefun.github.io/emakefun-docsify/#/zh-cn/ph2.0_sensors/smart_module/ai_voice_assistant/ai_voice_assistant) | 既有品牌包 | [emakefun_ai_voice](../emakefun_ai_voice/README.md) |  |

### 目录外的原厂库

[CQ01 二氧化碳](../emakefun_cq01/README.md) 来自 [Emakefun Arduino 仓库](https://github.com/emakefun-arduino-library/cq01)，未计入上表的 110 项。与 AQ01 默认地址相同，寄存器和测量含义不同。
