#include "CKTcs34725.h"
#include <Wire.h>
#include <Adafruit_TCS34725.h>
#include <math.h>
namespace CKTcs34725 {
namespace {
Adafruit_TCS34725 sensor(TCS34725_INTEGRATIONTIME_50MS, TCS34725_GAIN_4X);
bool initialized = false, valid = false;
uint16_t lastR = 0, lastG = 0, lastB = 0, lastC = 0, lastCt = 0;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x29) return false;
  Wire.begin();
  initialized = sensor.begin(0x29, &Wire);
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  sensor.getRawData(&lastR, &lastG, &lastB, &lastC);
  lastCt = sensor.calculateColorTemperature_dn40(lastR, lastG, lastB, lastC);
  valid = true;
}
bool ready() { return initialized && valid; }
float red() { return lastR; }
float green() { return lastG; }
float blue() { return lastB; }
float clearLight() { return lastC; }
float colorTemp() { return lastCt; }
}
