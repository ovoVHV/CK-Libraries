// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmAq01 {
void begin();
void sample();
bool valid();
float tvoc();
float hcho();
float co2();
}
