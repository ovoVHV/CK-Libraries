// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <Arduino.h>
namespace CkEmIrTransceiver {
void begin(int RX);
bool poll();
float address();
float command();
bool repeat();
void sender(int TX);
void send(int ADDR, int CMD, int COUNT);
}
