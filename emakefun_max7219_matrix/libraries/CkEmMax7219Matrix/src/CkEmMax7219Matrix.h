// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmMax7219Matrix {
void begin(int DIN, int CS, int CLK, int COUNT);
void pixel(int X, int Y, int ON);
void column(int X, int BITS);
void light(int N);
void clear();
}
