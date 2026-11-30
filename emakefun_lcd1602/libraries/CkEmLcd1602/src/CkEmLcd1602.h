// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmLcd1602 {
void begin();
void write(int COL, int ROW, const String& MSG);
void light(int ON);
void clear();
}
