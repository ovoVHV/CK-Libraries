#include "CKA4988Stepper.h"
#include <A4988.h>
namespace CKA4988Stepper {
namespace {
A4988* driver = nullptr;
bool initialized = false;
}
bool begin(double microsteps, double stepsPerRev, double dirPin, double stepPin, double rpm) {
  int ms = static_cast<int>(microsteps);
  if (ms != 1 && ms != 2 && ms != 4 && ms != 8 && ms != 16) return false;
  delete driver;
  driver = new A4988(static_cast<short>(stepsPerRev), static_cast<short>(dirPin), static_cast<short>(stepPin));
  driver->begin(static_cast<float>(rpm), static_cast<short>(ms));
  initialized = true;
  return true;
}
void moveSteps(double steps) { if (initialized && driver) driver->move(static_cast<long>(steps)); }
void rotateDeg(double deg) { if (initialized && driver) driver->rotate(deg); }
}
