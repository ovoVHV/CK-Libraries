// SPDX-License-Identifier: Apache-2.0
#include "CKHMMotor.h"
#include "hm/FaBoPWM_PCA9685.h"
#include "hm/HMLineFollower.h"
#include <math.h>

namespace CKHMMotor {
namespace {
FaBoPWM pwm;
bool initialized = false;
uint8_t left = 1, right = 2;
int leftSign = -1, rightSign = 1;

int limited(double value) {
  if (!isfinite(value)) return 0;
  if (value > 255) return 255;
  if (value < -255) return -255;
  return static_cast<int>(value);
}
}

bool begin(uint8_t address) {
  if (initialized) stopAll();
  initialized = false;
  if (address < 0x40 || address > 0x77 || address == 0x70) return false;
  pwm = FaBoPWM(address);
  // HM shared PWM clock. Never apply the servo midpoint to all motor channels.
  initialized = pwm.begin() && pwm.init(0) && pwm.set_hz(47);
  return initialized;
}

bool ready() { return initialized; }

void motor(uint8_t port, double speed) {
  if (initialized && port >= 1 && port <= 4) pwm.set_motor_speed(port, limited(speed));
}

void stopAll() {
  for (uint8_t m = 1; m <= 4; ++m) motor(m, 0);
}

void wheels(uint8_t lp, int ls, uint8_t rp, int rs) {
  motor(left, 0);
  motor(right, 0);
  if (lp == rp || lp < 1 || lp > 4 || rp < 1 || rp > 4) {
    left = right = 0;
    return;
  }
  left = lp;
  right = rp;
  leftSign = ls < 0 ? -1 : 1;
  rightSign = rs < 0 ? -1 : 1;
}

void drive(double leftSpeed, double rightSpeed) {
  motor(left, limited(leftSpeed) * leftSign);
  motor(right, limited(rightSpeed) * rightSign);
}

void move(uint8_t direction, double power) {
  const int speed = power < 0 ? 0 : limited(power);
  switch (direction) {
    case 0: drive(speed, speed); break;
    case 1: drive(-speed, -speed); break;
    case 2: drive(-speed, speed); break;
    case 3: drive(speed, -speed); break;
    default: drive(0, 0); break;
  }
}

void servo(uint8_t channel, double angle) {
  if (!initialized || channel < 1 || channel > 4 || !isfinite(angle)) return;
  pwm.set_channel_value(channel, static_cast<uint16_t>(constrain(angle, 0, 180)), 0);
}

bool line(uint8_t sensor, bool high) {
  if (sensor < 1 || sensor > 4) return false;
  static HMLineFollower reader;
  return reader.readIICSensorStatus((sensor - 1) * 2 + (high ? 1 : 2)) != 0;
}
}
