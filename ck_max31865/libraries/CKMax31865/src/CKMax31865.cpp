#include "CKMax31865.h"
#include <SPI.h>
#include <Adafruit_MAX31865.h>
#include <math.h>
namespace CKMax31865 {
namespace {
Adafruit_MAX31865* dev = nullptr;
bool initialized = false;
uint16_t lastRtd = 0;
uint8_t lastFault = 0;
}
bool begin(double wires, double csPin) {
  int w = static_cast<int>(wires);
  if (w != 2 && w != 3 && w != 4) return false;
  delete dev;
  dev = new Adafruit_MAX31865(static_cast<int8_t>(csPin), &SPI);
  max31865_numwires_t mode = (w == 3) ? MAX31865_3WIRE : (w == 4 ? MAX31865_4WIRE : MAX31865_2WIRE);
  initialized = dev->begin(mode);
  lastRtd = 0; lastFault = 0;
  return initialized;
}
void sample() {
  if (!initialized || !dev) return;
  lastRtd = dev->readRTD();
  lastFault = dev->readFault();
  if (lastFault) dev->clearFault();
}
bool ready() { return initialized && lastFault == 0; }
float temperature(double rtdNominal, double refResistor) {
  return (initialized && dev) ? dev->calculateTemperature(lastRtd, static_cast<float>(rtdNominal), static_cast<float>(refResistor)) : NAN;
}
int faultCode() { return lastFault; }
}
