// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmMiniJoystick {
void begin();
int x();
int y();
int event(int KEY);
}
