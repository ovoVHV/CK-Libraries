#include "CKMpr121.h"
#include <Wire.h>
#include <Adafruit_MPR121.h>
namespace CKMpr121 {
namespace {
Adafruit_MPR121 cap;
bool initialized = false;
uint16_t mask = 0;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw < 0x5A || raw > 0x5D) return false;
  Wire.begin();
  initialized = cap.begin(static_cast<uint8_t>(raw), &Wire);
  mask = 0;
  return initialized;
}
void sample() {
  if (!initialized) return;
  mask = cap.touched();
}
bool ready() { return initialized; }
bool isTouched(double pad) {
  int p = static_cast<int>(pad);
  return initialized && p >= 0 && p < 12 && ((mask & (1U << p)) != 0);
}
int touchedMask() { return initialized ? static_cast<int>(mask) : 0; }
}
