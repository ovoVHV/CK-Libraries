#include "CKAccelStepper.h"
#include <AccelStepper.h>
namespace CKAccelStepper {
namespace {
AccelStepper* st[2] = {nullptr, nullptr};
}
namespace detail {
bool begin(int slot, double stepPin, double dirPin, double maxSpeed, double accel) {
  if (slot < 0 || slot >= 2) return false;
  delete st[slot];
  st[slot] = new AccelStepper(AccelStepper::DRIVER, static_cast<uint8_t>(stepPin), static_cast<uint8_t>(dirPin));
  st[slot]->setMaxSpeed(static_cast<float>(maxSpeed));
  st[slot]->setAcceleration(static_cast<float>(accel));
  return true;
}
void moveTo(int slot, double pos) { if (slot >= 0 && slot < 2 && st[slot]) st[slot]->moveTo(static_cast<long>(pos)); }
void moveRelative(int slot, double delta) { if (slot >= 0 && slot < 2 && st[slot]) st[slot]->move(static_cast<long>(delta)); }
bool runStep(int slot) { return (slot >= 0 && slot < 2 && st[slot]) ? st[slot]->run() : false; }
void runBlocking(int slot) { if (slot >= 0 && slot < 2 && st[slot]) st[slot]->runToPosition(); }
long position(int slot) { return (slot >= 0 && slot < 2 && st[slot]) ? st[slot]->currentPosition() : 0; }
void stop(int slot) { if (slot >= 0 && slot < 2 && st[slot]) st[slot]->stop(); }
}
}
