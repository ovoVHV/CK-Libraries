#include "CKAds1115.h"
#include <Wire.h>
#include <Adafruit_ADS1X15.h>
#include <math.h>
namespace CKAds1115 {
namespace {
Adafruit_ADS1115 ads;
bool initialized = false;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw < 0x48 || raw > 0x4B) return false;
  Wire.begin();
  initialized = ads.begin(static_cast<uint8_t>(raw), &Wire);
  return initialized;
}
int readRaw(double channel) {
  int ch = static_cast<int>(channel);
  if (!initialized || ch < 0 || ch > 3) return 0;
  return ads.readADC_SingleEnded(static_cast<uint8_t>(ch));
}
float readVolts(double channel) {
  int ch = static_cast<int>(channel);
  if (!initialized || ch < 0 || ch > 3) return NAN;
  int16_t raw = ads.readADC_SingleEnded(static_cast<uint8_t>(ch));
  return ads.computeVolts(raw);
}
bool ready() { return initialized; }
}
