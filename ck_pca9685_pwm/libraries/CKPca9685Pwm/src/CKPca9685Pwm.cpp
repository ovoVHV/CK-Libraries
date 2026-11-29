#include "CKPca9685Pwm.h"
#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>
namespace CKPca9685Pwm {
namespace {
Adafruit_PWMServoDriver* pwm = nullptr;
bool initialized = false;
}
bool begin(double addr, double freqHz) {
  int raw = static_cast<int>(addr);
  if (raw < 0x40 || raw > 0x7F) return false;
  delete pwm;
  pwm = new Adafruit_PWMServoDriver(static_cast<uint8_t>(raw), Wire);
  Wire.begin();
  initialized = pwm->begin();
  if (initialized) pwm->setPWMFreq(static_cast<float>(freqHz));
  return initialized;
}
void setDuty(double channel, double duty) {
  if (!initialized || !pwm) return;
  int ch = static_cast<int>(channel);
  int val = static_cast<int>(duty);
  if (ch < 0 || ch > 15) return;
  if (val < 0) val = 0; if (val > 4095) val = 4095;
  pwm->setPWM(static_cast<uint8_t>(ch), 0, static_cast<uint16_t>(val));
}
void setServoAngle(double channel, double angle) {
  if (!initialized || !pwm) return;
  int ch = static_cast<int>(channel);
  if (ch < 0 || ch > 15) return;
  double a = angle < 0.0 ? 0.0 : (angle > 180.0 ? 180.0 : angle);
  uint16_t us = static_cast<uint16_t>(500.0 + (a / 180.0) * 2000.0);
  pwm->writeMicroseconds(static_cast<uint8_t>(ch), us);
}
}
