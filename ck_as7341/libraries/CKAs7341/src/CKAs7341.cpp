#include "CKAs7341.h"
#include <Wire.h>
#include <Adafruit_AS7341.h>
namespace CKAs7341 {
namespace {
Adafruit_AS7341 sensor;
bool initialized = false, valid = false;
uint16_t readings[12] = {0};
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x39) return false;
  Wire.begin();
  initialized = sensor.begin(0x39, &Wire);
  if (initialized) {
    sensor.setATIME(100);
    sensor.setASTEP(999);
    sensor.setGain(AS7341_GAIN_256X);
  }
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  valid = sensor.readAllChannels(readings);
}
bool ready() { return initialized && valid; }
float redChannel() { return valid ? readings[9] : 0; }
float greenChannel() { return valid ? readings[4] : 0; }
float blueChannel() { return valid ? readings[2] : 0; }
float clearChannel() { return valid ? readings[10] : 0; }
float nirChannel() { return valid ? readings[11] : 0; }
}
