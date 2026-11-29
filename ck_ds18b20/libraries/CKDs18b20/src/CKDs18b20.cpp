#include "CKDs18b20.h"
#include <OneWire.h>
#include <DallasTemperature.h>
#include <math.h>
namespace CKDs18b20 {
namespace {
struct Slot { OneWire* ow = nullptr; DallasTemperature* dt = nullptr; float t = NAN; int count = 0; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double pin) {
  if (slot < 0 || slot >= 2 || pin < 0 || pin > 64) return false;
  delete slots[slot].dt; delete slots[slot].ow;
  slots[slot].ow = new OneWire(static_cast<uint8_t>(pin));
  slots[slot].dt = new DallasTemperature(slots[slot].ow);
  slots[slot].dt->begin();
  slots[slot].count = slots[slot].dt->getDeviceCount();
  slots[slot].t = NAN;
  slots[slot].init = true;
  return true;
}
void sample(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init || !slots[slot].dt) return;
  slots[slot].dt->requestTemperatures();
  float c = slots[slot].dt->getTempCByIndex(0);
  slots[slot].t = (c > -120.0f && c < 150.0f) ? c : NAN;
}
bool ready(int slot) { return slot >= 0 && slot < 2 && slots[slot].init && isfinite(slots[slot].t); }
float temperature(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].t : NAN; }
int deviceCount(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].count : 0; }
}
}
