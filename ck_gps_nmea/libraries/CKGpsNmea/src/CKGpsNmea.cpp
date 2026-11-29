#include "CKGpsNmea.h"
#include <TinyGPS++.h>
#if defined(ARDUINO_ARCH_AVR)
#include <SoftwareSerial.h>
#endif
#include <math.h>
namespace CKGpsNmea {
namespace {
struct Slot {
  TinyGPSPlus gps;
  Stream* stream = nullptr;
#if defined(ARDUINO_ARCH_AVR)
  SoftwareSerial* sw = nullptr;
#endif
  bool init = false;
};
Slot slots[2];
}
namespace detail {
bool begin(int slot, double rxPin, double txPin, double baud) {
  if (slot < 0 || slot >= 2) return false;
#if defined(ARDUINO_ARCH_ESP32)
  Serial1.begin(static_cast<unsigned long>(baud), SERIAL_8N1, static_cast<int8_t>(rxPin), static_cast<int8_t>(txPin));
  slots[slot].stream = &Serial1;
#elif defined(ARDUINO_ARCH_AVR)
  delete slots[slot].sw;
  slots[slot].sw = new SoftwareSerial(static_cast<uint8_t>(rxPin), static_cast<uint8_t>(txPin));
  slots[slot].sw->begin(static_cast<long>(baud));
  slots[slot].stream = slots[slot].sw;
#else
  (void)rxPin; (void)txPin; (void)baud;
  slots[slot].stream = &Serial;
#endif
  slots[slot].init = (slots[slot].stream != nullptr);
  return slots[slot].init;
}
void poll(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init || !slots[slot].stream) return;
  while (slots[slot].stream->available() > 0) slots[slot].gps.encode(slots[slot].stream->read());
}
bool hasFix(int slot) {
  return slot >= 0 && slot < 2 && slots[slot].init && slots[slot].gps.location.isValid();
}
double latitude(int slot) {
  return (slot >= 0 && slot < 2 && slots[slot].gps.location.isValid()) ? slots[slot].gps.location.lat() : NAN;
}
double longitude(int slot) {
  return (slot >= 0 && slot < 2 && slots[slot].gps.location.isValid()) ? slots[slot].gps.location.lng() : NAN;
}
double altitudeM(int slot) {
  return (slot >= 0 && slot < 2 && slots[slot].gps.altitude.isValid()) ? slots[slot].gps.altitude.meters() : NAN;
}
long satellites(int slot) {
  return (slot >= 0 && slot < 2) ? static_cast<long>(slots[slot].gps.satellites.value()) : 0;
}
}
}
