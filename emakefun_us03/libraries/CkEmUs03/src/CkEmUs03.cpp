// SPDX-License-Identifier: Apache-2.0
#include "CkEmUs03.h"
#include <EasyUltrasonic.h>
#include <math.h>
namespace CkEmUs03 {
static EasyUltrasonic dev;static bool ready=false;
void begin(int SIG) { dev.attach(SIG,SIG);ready=true; }
void dual(int TRIG, int ECHO) { dev.attach(TRIG,ECHO);ready=true; }
float cm() { return ready?dev.getDistanceCM():NAN; }
float compensated(int T, int RH) { return ready?dev.getPreciseDistanceCM(T,RH):NAN; }
}
