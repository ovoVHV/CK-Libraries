// SPDX-License-Identifier: Apache-2.0
#include "CkEmMax7219Matrix.h"
#include <MaxMatrix.h>
#include <math.h>
namespace CkEmMax7219Matrix {
static MaxMatrix* dev=nullptr; static int width=0;
void begin(int DIN, int CS, int CLK, int COUNT) { delete dev; dev=nullptr; width=0; if(COUNT!=1 && COUNT!=4)return; dev=new MaxMatrix(DIN,CS,CLK,COUNT); if(dev){width=8*COUNT;dev->init();dev->setIntensity(2);} }
void pixel(int X, int Y, int ON) { if(dev && X>=0 && X<width && Y>=0 && Y<8)dev->setDot(X,Y,ON!=0); }
void column(int X, int BITS) { if(dev && X>=0 && X<width)dev->setColumn(X,constrain(BITS,0,255)); }
void light(int N) { if(dev)dev->setIntensity(constrain(N,0,15)); }
void clear() { if(dev)dev->clear(); }
}
