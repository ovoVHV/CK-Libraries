// SPDX-License-Identifier: Apache-2.0
#include "CkEmSa8302Stepper.h"
#include <28BYJ48_Stepper.h>
#include <math.h>
namespace CkEmSa8302Stepper {
static Stepper* dev=nullptr;
void begin(int INA, int INB, int INC, int IND) { delete dev;dev=new Stepper(64,INA,INB,INC,IND);if(dev)dev->setSpeed(200); }
void speed(int RPM) { if(dev && RPM>0 && RPM<=1000)dev->setSpeed(RPM); }
void step(int N) { if(dev && N>=-32767 && N<=32767)dev->step(N); }
}
