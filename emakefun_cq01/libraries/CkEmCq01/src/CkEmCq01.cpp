// SPDX-License-Identifier: Apache-2.0
#include "CkEmCq01.h"
#include <cq01.h>
#include <math.h>
namespace CkEmCq01 {
static Cq01 dev(0x42);static bool valid=false;static uint16_t ppm;
void begin() { Wire.begin();dev.Init(&Wire);valid=false; }
void sample() { valid=dev.TryReadPpm(ppm); }
bool ready() { return valid; }
float co2() { return valid?float(ppm):NAN; }
}
