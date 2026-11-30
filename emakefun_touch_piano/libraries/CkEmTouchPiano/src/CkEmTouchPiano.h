// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmTouchPiano {
void begin(int CLK, int DIO);
int key();
float raw();
}
