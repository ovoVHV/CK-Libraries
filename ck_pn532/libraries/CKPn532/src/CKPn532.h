#ifndef CK_PN532_H
#define CK_PN532_H

#include <Arduino.h>

namespace CKPn532 {
namespace detail {
bool begin(int slot, double csPin);
bool scanCard(int slot);
unsigned long uidNumber(int slot);
int uidLength(int slot);
}
template <int CH> inline bool begin(double csPin) { return detail::begin(CH - 1, csPin); }
template <int CH> inline bool scanCard() { return detail::scanCard(CH - 1); }
template <int CH> inline unsigned long uidNumber() { return detail::uidNumber(CH - 1); }
template <int CH> inline int uidLength() { return detail::uidLength(CH - 1); }
}

#endif
