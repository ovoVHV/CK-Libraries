#include "CKTmcStepper.h"
#include <TMCStepper.h>
namespace CKTmcStepper {
namespace {
TMC2209Stepper* drv = nullptr;
bool initialized = false;
}
bool begin(double addr, double rxPin, double txPin, double currentMa, double microsteps) {
  int a = static_cast<int>(addr);
  if (a < 0 || a > 3) return false;
  delete drv;
#if defined(ARDUINO_ARCH_ESP32)
  Serial1.begin(115200, SERIAL_8N1, static_cast<int8_t>(rxPin), static_cast<int8_t>(txPin));
  drv = new TMC2209Stepper(&Serial1, 0.11f, static_cast<uint8_t>(a));
  drv->begin();
#else
  drv = new TMC2209Stepper(static_cast<uint16_t>(rxPin), static_cast<uint16_t>(txPin), 0.11f, static_cast<uint8_t>(a));
  drv->beginSerial(115200);
  drv->begin();
#endif
  drv->toff(5);
  drv->rms_current(static_cast<uint16_t>(currentMa));
  drv->microsteps(static_cast<uint16_t>(microsteps));
  initialized = true;
  return true;
}
void setVelocity(double vactual) { if (initialized && drv) drv->VACTUAL(static_cast<int32_t>(vactual)); }
void setCurrent(double ma) { if (initialized && drv) drv->rms_current(static_cast<uint16_t>(ma)); }
int microsteps() { return (initialized && drv) ? static_cast<int>(drv->microsteps()) : 0; }
}
