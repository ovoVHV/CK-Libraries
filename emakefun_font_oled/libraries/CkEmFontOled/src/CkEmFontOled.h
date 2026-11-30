// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmFontOled {
void begin();
void write(int X, int Y, const String& MSG);
void clear();
}
