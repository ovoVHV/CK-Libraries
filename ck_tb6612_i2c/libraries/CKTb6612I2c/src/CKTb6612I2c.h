#ifndef CK_TB6612_I2C_H
#define CK_TB6612_I2C_H

#include <Arduino.h>

namespace CKTb6612I2c {
bool begin(double addr);
void runMotor(double ch, double speed);
void stopMotor(double ch);
void brakeMotor(double ch);
}

#endif
