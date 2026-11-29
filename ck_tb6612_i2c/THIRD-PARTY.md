# 上游官方驱动来源

- Grove - Motor Driver TB6612FNG 0.0.1 (MIT)：https://github.com/Seeed-Studio/Grove_Motor_Driver_TB6612FNG.git
  - 下载：https://downloads.arduino.cc/libraries/github.com/Seeed-Studio/Grove___Motor_Driver_TB6612FNG-0.0.1.zip
  - SHA-256：`c4e4d0f097a63b77161294c7765518897be4f74888b854bf5e8b16d786c3cb48`
  - 随包目录：`libraries/Grove_TB6612FNG/`（许可说明：`libraries/Grove_TB6612FNG/License.txt`）

随包完整包含 Seeed-Studio Grove - Motor Driver TB6612FNG 0.0.1（内含 I2Cdev）。实测其上游 I2Cdev.cpp 依赖 AVR Wire.h 的 BUFFER_LENGTH 宏，在 ESP32 Core 3.3.6 下无法编译，因此本包如实限定支持 AVR。
