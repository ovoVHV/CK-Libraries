#include "CKMax6675.h"
#include <max6675.h>
#include <math.h>
namespace CKMax6675 {
namespace {
struct Slot { MAX6675* dev = nullptr; float t = NAN; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double sckPin, double csPin, double misoPin) {
  if (slot < 0 || slot >= 2) return false;
  delete slots[slot].dev;
  slots[slot].dev = new MAX6675(static_cast<int8_t>(sckPin), static_cast<int8_t>(csPin), static_cast<int8_t>(misoPin));
  slots[slot].t = NAN;
  slots[slot].init = true;
  return true;
}
void sample(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init || !slots[slot].dev) return;
  slots[slot].t = slots[slot].dev->readCelsius();
}
bool ready(int slot) { return slot >= 0 && slot < 2 && slots[slot].init && isfinite(slots[slot].t); }
float temperature(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].t : NAN; }
}
}
