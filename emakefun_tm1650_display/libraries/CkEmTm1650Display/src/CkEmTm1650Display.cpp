// SPDX-License-Identifier: Apache-2.0
#include "CkEmTm1650Display.h"
#include <TM1650.h>
#include <math.h>
namespace CkEmTm1650Display {
static TM1650 dev(4); static bool ready=false;
void begin() { Wire.begin(); dev.init(); dev.displayOn(); dev.clear(); ready=true; }
void number(int N) { if(ready && N>=-999 && N<=9999){ char buf[8]; snprintf(buf,sizeof(buf),"%4d",N); dev.displayString(buf); } }
void dot(int POS, int ON) { if(ready && POS>=0 && POS<4)dev.setDot(POS,ON!=0); }
void light(int N) { if(ready)dev.setBrightness(constrain(N,0,7)); }
void clear() { if(ready)dev.clear(); }
}
