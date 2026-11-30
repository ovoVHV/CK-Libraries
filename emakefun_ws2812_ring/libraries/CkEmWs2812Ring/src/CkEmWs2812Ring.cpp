// SPDX-License-Identifier: Apache-2.0
#include "CkEmWs2812Ring.h"
#include <Adafruit_NeoPixel.h>
#include <math.h>
namespace CkEmWs2812Ring {
static Adafruit_NeoPixel dev; static bool ready=false;
void begin(int PIN, int COUNT) { ready=false;if(COUNT<1 || COUNT>256)return;dev.updateType(NEO_GRB+NEO_KHZ800);dev.updateLength(COUNT);if(!dev.getPixels())return;dev.setPin(PIN);dev.begin();dev.setBrightness(32);dev.clear();dev.show();ready=true; }
void pixel(int N, int R, int G, int B) { if(ready && N>=0 && N<dev.numPixels())dev.setPixelColor(N,constrain(R,0,255),constrain(G,0,255),constrain(B,0,255)); }
void show() { if(ready)dev.show(); }
void light(int N) { if(ready)dev.setBrightness(constrain(N,0,255)); }
void clear() { if(ready){dev.clear();dev.show();} }
}
