// SPDX-License-Identifier: Apache-2.0
#include "CkEmTm1637Clock.h"
#include <TM1637Display.h>
#include <math.h>
namespace CkEmTm1637Clock {
static TM1637Display* dev=nullptr;
void begin(int CLK, int DIO) { delete dev; dev=new TM1637Display(CLK,DIO); if(dev){dev->setBrightness(4);dev->clear();} }
void number(int N) { if(dev && N>=-999 && N<=9999)dev->showNumberDec(N); }
void time(int H, int M) { if(dev && H>=0 && H<24 && M>=0 && M<60)dev->showNumberDecEx(H*100+M,0x40,true); }
void light(int N) { if(dev)dev->setBrightness(constrain(N,0,7)); }
void clear() { if(dev)dev->clear(); }
}
