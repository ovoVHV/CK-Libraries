#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <Emakefun_RFID.h>

namespace EmakefunRfidI2cAdapter {
inline MFRC522*& inst() { static MFRC522* p = nullptr; return p; }
inline void begin(uint8_t addr) {
  Wire.begin();
  if (inst()) { delete inst(); inst() = nullptr; }
  inst() = new MFRC522(addr);
  inst()->PCD_Init();
}
inline bool isCardPresent() {
  return inst() && inst()->PICC_IsNewCardPresent() && inst()->PICC_ReadCardSerial();
}
inline String readUid() { return inst() ? inst()->Read_Uid() : String(""); }
}
