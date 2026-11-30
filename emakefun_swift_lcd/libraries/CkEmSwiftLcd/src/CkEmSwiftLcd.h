// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmSwiftLcd {
void begin(int MODEL, int CS, int DC);
void fill(int COLOR);
void write(int X, int Y, const String& MSG);
void rotation(int N);
}
