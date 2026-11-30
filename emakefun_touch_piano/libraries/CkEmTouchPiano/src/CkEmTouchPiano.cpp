// SPDX-License-Identifier: Apache-2.0
#include "CkEmTouchPiano.h"
#include <em_piano.h>
#include <math.h>
namespace CkEmTouchPiano {
static Piano dev; static bool ready=false;
void begin(int CLK, int DIO) { dev.initPiano(CLK,DIO); ready=true; }
int key() { if (!ready) return 0; uint8_t k=dev.GetKey(); return k<8 ? k+1 : 0; }
float raw() { return ready ? (float)dev.GetKeyCode() : 65535.0f; }
}
