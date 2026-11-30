// SPDX-License-Identifier: Apache-2.0
#include "CkEmAq01.h"
#include <aq01.h>
#include <math.h>
namespace CkEmAq01 {
static Aq01 sensor(0x42); static float tv=NAN, hc=NAN; static uint16_t ppm; static bool ok=false;
void begin() { Wire.begin(); sensor.Init(&Wire); ok=false; }
void sample() { ok=sensor.TrySample(tv,hc,ppm); }
bool valid() { return ok; }
float tvoc() { return ok?tv:NAN; }
float hcho() { return ok?hc:NAN; }
float co2() { return ok?float(ppm):NAN; }
}
