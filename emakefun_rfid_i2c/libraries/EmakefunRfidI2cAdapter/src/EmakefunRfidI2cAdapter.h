#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <Emakefun_RFID.h>

namespace EmakefunRfidI2cAdapter {
inline MFRC522*& inst() { static MFRC522* p = nullptr; return p; }
inline bool& validUid() { static bool valid = false; return valid; }
inline void begin(uint8_t addr) {
  Wire.begin();
  validUid() = false;
  if (inst()) { delete inst(); inst() = nullptr; }
  inst() = new MFRC522(addr);
  inst()->PCD_Init();
}
inline bool isCardPresent() {
  return validUid() = inst() && inst()->PICC_IsNewCardPresent() && inst()->PICC_ReadCardSerial();
}
inline String readUid() {
  if (!validUid()) return String();
  const auto& uid = inst()->uid;
  if (uid.size != 4 && uid.size != 7 && uid.size != 10) return String();
  const char digits[] = "0123456789abcdef";
  char hex[21];
  for (byte i = 0; i < uid.size; ++i) {
    hex[2*i] = digits[uid.uidByte[i] >> 4];
    hex[2*i+1] = digits[uid.uidByte[i] & 15];
  }
  hex[2*uid.size] = 0;
  return String(hex);
}
}
