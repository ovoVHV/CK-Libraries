#include "CKHcsr04.h"
#include <Ultrasonic.h>
#include <math.h>
namespace CKHcsr04 {
namespace {
struct Slot { Ultrasonic* dev = nullptr; float cm = NAN; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double trigPin, double echoPin) {
  if (slot < 0 || slot >= 2) return false;
  delete slots[slot].dev;
  slots[slot].dev = new Ultrasonic(static_cast<uint8_t>(trigPin), static_cast<uint8_t>(echoPin));
  slots[slot].cm = NAN; slots[slot].init = true;
  return true;
}
void sample(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init || !slots[slot].dev) return;
  int d = slots[slot].dev->distanceRead(CM);
  slots[slot].cm = (d > 0) ? static_cast<float>(d) : NAN;
}
bool ready(int slot) { return slot >= 0 && slot < 2 && slots[slot].init && isfinite(slots[slot].cm); }
float distanceCm(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].cm : NAN; }
}
}
