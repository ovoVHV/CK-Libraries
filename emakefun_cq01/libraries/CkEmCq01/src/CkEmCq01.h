// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmCq01 {
void begin();
void sample();
bool ready();
float co2();
}
