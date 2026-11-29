#include "CKTicStepper.h"
#include <Wire.h>
#include <Tic.h>
namespace CKTicStepper {
namespace {
TicI2C* tic = nullptr;
bool initialized = false;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw < 1 || raw > 127) return false;
  delete tic;
  tic = new TicI2C(static_cast<uint8_t>(raw), &Wire);
  Wire.begin();
  tic->haltAndSetPosition(0);
  tic->exitSafeStart();
  initialized = true;
  return true;
}
void setTargetPosition(double pos) {
  if (initialized && tic) { tic->exitSafeStart(); tic->setTargetPosition(static_cast<int32_t>(pos)); }
}
void setTargetVelocity(double vel) {
  if (initialized && tic) { tic->exitSafeStart(); tic->setTargetVelocity(static_cast<int32_t>(vel)); }
}
void keepAlive() { if (initialized && tic) tic->resetCommandTimeout(); }
long currentPosition() { return (initialized && tic) ? tic->getCurrentPosition() : 0; }
}
