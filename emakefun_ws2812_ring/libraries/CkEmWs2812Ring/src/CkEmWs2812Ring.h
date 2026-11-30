// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmWs2812Ring {
void begin(int PIN, int COUNT);
void pixel(int N, int R, int G, int B);
void show();
void light(int N);
void clear();
}
