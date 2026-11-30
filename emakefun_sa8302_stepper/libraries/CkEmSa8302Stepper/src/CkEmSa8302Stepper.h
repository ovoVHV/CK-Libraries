// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmSa8302Stepper {
void begin(int INA, int INB, int INC, int IND);
void speed(int RPM);
void step(int N);
}
