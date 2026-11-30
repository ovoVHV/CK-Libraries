// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmUs03 {
void begin(int SIG);
void dual(int TRIG, int ECHO);
float cm();
float compensated(int T, int RH);
}
