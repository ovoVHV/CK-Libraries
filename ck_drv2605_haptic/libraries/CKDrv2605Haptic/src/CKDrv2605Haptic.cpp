#include "CKDrv2605Haptic.h"
#include <Wire.h>
#include <Adafruit_DRV2605.h>
namespace CKDrv2605Haptic {
namespace {
Adafruit_DRV2605 drv;
bool initialized = false;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x5A) return false;
  Wire.begin();
  initialized = drv.begin(&Wire);
  if (initialized) {
    drv.selectLibrary(1);
    drv.useERM();
    drv.setMode(DRV2605_MODE_INTTRIG);
  }
  return initialized;
}
void playEffect(double effectId) {
  if (!initialized) return;
  int eff = static_cast<int>(effectId);
  if (eff < 1) eff = 1; if (eff > 123) eff = 123;
  drv.setWaveform(0, static_cast<uint8_t>(eff));
  drv.setWaveform(1, 0);
  drv.go();
}
void stop() { if (initialized) drv.stop(); }
}
