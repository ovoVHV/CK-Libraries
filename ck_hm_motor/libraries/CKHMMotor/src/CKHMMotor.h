// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>

namespace CKHMMotor {
bool begin(uint8_t address = 0x41);
bool ready();
void motor(uint8_t port, double speed);
void stopAll();
void wheels(uint8_t leftPort, int leftSign, uint8_t rightPort, int rightSign);
void drive(double left, double right);
void move(uint8_t direction, double power);
void servo(uint8_t channel, double angle);
bool line(uint8_t sensor, bool high);
}
