// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmTm1650Display {
void begin();
void number(int N);
void dot(int POS, int ON);
void light(int N);
void clear();
}
