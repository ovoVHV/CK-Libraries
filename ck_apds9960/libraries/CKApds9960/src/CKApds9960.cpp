#include "CKApds9960.h"
#include <Wire.h>
#include <Adafruit_APDS9960.h>
namespace CKApds9960 {
namespace {
Adafruit_APDS9960 sensor;
bool initialized = false, valid = false;
uint8_t lastProx = 0, lastGest = 0;
uint16_t lastR = 0, lastG = 0, lastB = 0, lastC = 0;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x39) return false;
  Wire.begin();
  initialized = sensor.begin(10, APDS9960_AGAIN_4X, 0x39, &Wire);
  if (initialized) {
    sensor.enableProximity(true);
    sensor.enableColor(true);
    sensor.enableGesture(true);
  }
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  lastProx = sensor.readProximity();
  if (sensor.colorDataReady()) sensor.getColorData(&lastR, &lastG, &lastB, &lastC);
  if (sensor.gestureValid()) lastGest = sensor.readGesture(); else lastGest = 0;
  valid = true;
}
bool ready() { return initialized && valid; }
int proximity() { return lastProx; }
int gesture() { return lastGest; }
float red() { return lastR; }
float green() { return lastG; }
float blue() { return lastB; }
}
