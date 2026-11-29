#ifndef CK_PCA9685_PWM_H
#define CK_PCA9685_PWM_H

#include <Arduino.h>

namespace CKPca9685Pwm {
bool begin(double addr, double freqHz);
void setDuty(double channel, double duty);
void setServoAngle(double channel, double angle);
}

#endif
