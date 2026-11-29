#include "CKStepper4Wire.h"
#include <Stepper.h>
namespace CKStepper4Wire {
namespace {
Stepper* st[2] = {nullptr, nullptr};
}
namespace detail {
bool begin(int slot, double stepsPerRev, double p1, double p2, double p3, double p4) {
  if (slot < 0 || slot >= 2 || stepsPerRev <= 0) return false;
  delete st[slot];
  st[slot] = new Stepper(static_cast<int>(stepsPerRev), static_cast<int>(p1), static_cast<int>(p2), static_cast<int>(p3), static_cast<int>(p4));
  return true;
}
void setRpm(int slot, double rpm) {
  if (slot >= 0 && slot < 2 && st[slot] && rpm > 0) st[slot]->setSpeed(static_cast<long>(rpm));
}
void stepMove(int slot, double steps) {
  if (slot >= 0 && slot < 2 && st[slot]) st[slot]->step(static_cast<int>(steps));
}
}
}
