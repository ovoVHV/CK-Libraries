#include "CKRc522.h"
#include <SPI.h>
#include <MFRC522.h>
namespace CKRc522 {
namespace {
struct Slot { MFRC522* mfrc = nullptr; unsigned long uid = 0; int len = 0; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double ssPin, double rstPin) {
  if (slot < 0 || slot >= 2) return false;
  SPI.begin();
  delete slots[slot].mfrc;
  slots[slot].mfrc = new MFRC522(static_cast<byte>(ssPin), static_cast<byte>(rstPin));
  slots[slot].mfrc->PCD_Init();
  slots[slot].uid = 0; slots[slot].len = 0; slots[slot].init = true;
  return true;
}
bool scanCard(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init || !slots[slot].mfrc) return false;
  MFRC522* m = slots[slot].mfrc;
  if (!m->PICC_IsNewCardPresent() || !m->PICC_ReadCardSerial()) return false;
  unsigned long val = 0;
  byte n = (m->uid.size > 4) ? 4 : m->uid.size;
  for (byte i = 0; i < n; i++) val = (val << 8) | m->uid.uidByte[i];
  slots[slot].uid = val;
  slots[slot].len = m->uid.size;
  m->PICC_HaltA();
  return true;
}
unsigned long uidNumber(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].uid : 0; }
int uidLength(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].len : 0; }
}
}
