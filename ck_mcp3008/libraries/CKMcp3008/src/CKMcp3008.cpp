#include "CKMcp3008.h"
#include <SPI.h>
#include <Adafruit_MCP3008.h>
#include <math.h>
namespace CKMcp3008 {
namespace {
struct Slot { Adafruit_MCP3008 adc; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double csPin) {
  if (slot < 0 || slot >= 2) return false;
  SPI.begin();
  slots[slot].init = slots[slot].adc.begin(static_cast<uint8_t>(csPin), &SPI);
  return slots[slot].init;
}
int readChannel(int slot, double ch) {
  int c = static_cast<int>(ch);
  if (slot < 0 || slot >= 2 || !slots[slot].init || c < 0 || c > 7) return 0;
  return slots[slot].adc.readADC(static_cast<uint8_t>(c));
}
float readVolts(int slot, double ch, double vref) {
  int c = static_cast<int>(ch);
  if (slot < 0 || slot >= 2 || !slots[slot].init || c < 0 || c > 7) return NAN;
  return (slots[slot].adc.readADC(static_cast<uint8_t>(c)) * static_cast<float>(vref)) / 1023.0f;
}
}
}
