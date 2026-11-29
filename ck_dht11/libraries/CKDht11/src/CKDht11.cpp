#include "CKDht11.h"
#include <DHT.h>
#include <math.h>
namespace CKDht11 {
namespace {
struct Slot { DHT* sensor = nullptr; float t = NAN; float h = NAN; float hi = NAN; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double pin) {
  if (slot < 0 || slot >= 2 || pin < 0 || pin > 64) return false;
  delete slots[slot].sensor;
  slots[slot].sensor = new DHT(static_cast<uint8_t>(pin), DHT11);
  slots[slot].sensor->begin();
  slots[slot].t = NAN; slots[slot].h = NAN; slots[slot].hi = NAN;
  slots[slot].init = true;
  return true;
}
void sample(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init || !slots[slot].sensor) return;
  slots[slot].h = slots[slot].sensor->readHumidity();
  slots[slot].t = slots[slot].sensor->readTemperature();
  slots[slot].hi = (isfinite(slots[slot].t) && isfinite(slots[slot].h))
    ? slots[slot].sensor->computeHeatIndex(slots[slot].t, slots[slot].h, false) : NAN;
}
bool ready(int slot) { return slot >= 0 && slot < 2 && slots[slot].init && isfinite(slots[slot].t) && isfinite(slots[slot].h); }
float temperature(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].t : NAN; }
float humidity(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].h : NAN; }
float heatIndex(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].hi : NAN; }
}
}
