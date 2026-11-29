#include "CKPn532.h"
#include <SPI.h>
#include <Adafruit_PN532.h>
namespace CKPn532 {
namespace {
struct Slot { Adafruit_PN532* nfc = nullptr; unsigned long uid = 0; int len = 0; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double csPin) {
  if (slot < 0 || slot >= 2) return false;
  delete slots[slot].nfc;
  slots[slot].nfc = new Adafruit_PN532(static_cast<uint8_t>(csPin), &SPI);
  slots[slot].nfc->begin();
  uint32_t ver = slots[slot].nfc->getFirmwareVersion();
  if (!ver) { slots[slot].init = false; return false; }
  slots[slot].nfc->SAMConfig();
  slots[slot].init = true;
  return true;
}
bool scanCard(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init || !slots[slot].nfc) return false;
  uint8_t buf[7] = {0}; uint8_t uidLen = 0;
  if (!slots[slot].nfc->readPassiveTargetID(PN532_MIFARE_ISO14443A, buf, &uidLen, 100)) return false;
  unsigned long val = 0;
  uint8_t n = (uidLen > 4) ? 4 : uidLen;
  for (uint8_t i = 0; i < n; i++) val = (val << 8) | buf[i];
  slots[slot].uid = val; slots[slot].len = uidLen;
  return true;
}
unsigned long uidNumber(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].uid : 0; }
int uidLength(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].len : 0; }
}
}
