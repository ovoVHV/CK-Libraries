#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <SPI.h>
#include <Adafruit_PN532.h>

namespace EmakefunNfcPn532Adapter {
inline Adafruit_PN532*& inst() { static Adafruit_PN532* p = nullptr; return p; }
inline bool begin(uint8_t irqPin, uint8_t resetPin) {
  Wire.begin();
  if (inst()) { delete inst(); inst() = nullptr; }
  inst() = new Adafruit_PN532(irqPin, resetPin);
  inst()->begin();
  uint32_t ver = inst()->getFirmwareVersion();
  if (!ver) return false;
  inst()->SAMConfig();
  return true;
}
inline bool isConnected() { return inst() && inst()->getFirmwareVersion() != 0; }
inline String readUidHex(uint16_t timeoutMs) {
  if (!inst()) return String("");
  uint8_t uid[7] = {0};
  uint8_t uidLen = 0;
  if (!inst()->readPassiveTargetID(PN532_MIFARE_ISO14443A, uid, &uidLen, timeoutMs)) return String("");
  String out;
  for (uint8_t i = 0; i < uidLen; ++i) {
    if (uid[i] < 0x10) out += '0';
    out += String(uid[i], HEX);
  }
  out.toUpperCase();
  return out;
}
}
