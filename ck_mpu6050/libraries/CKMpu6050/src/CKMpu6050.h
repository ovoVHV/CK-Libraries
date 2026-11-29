#ifndef CK_MPU6050_H
#define CK_MPU6050_H

#include <Arduino.h>

namespace CKMpu6050 {
bool begin(double addr);
void sample();
bool ready();
float accelX(); float accelY(); float accelZ();
float gyroX(); float gyroY(); float gyroZ();
float temperature();
}

#endif
