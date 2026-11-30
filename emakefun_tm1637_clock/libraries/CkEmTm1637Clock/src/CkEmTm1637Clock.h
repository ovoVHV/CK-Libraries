// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmTm1637Clock {
void begin(int CLK, int DIO);
void number(int N);
void time(int H, int M);
void light(int N);
void clear();
}
