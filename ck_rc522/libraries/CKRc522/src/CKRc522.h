#ifndef CK_RC522_H
#define CK_RC522_H

#include <Arduino.h>

namespace CKRc522 {
namespace detail {
bool begin(int slot, double ssPin, double rstPin);
bool scanCard(int slot);
unsigned long uidNumber(int slot);
int uidLength(int slot);
}
template <int CH> inline bool begin(double ssPin, double rstPin) { return detail::begin(CH - 1, ssPin, rstPin); }
template <int CH> inline bool scanCard() { return detail::scanCard(CH - 1); }
template <int CH> inline unsigned long uidNumber() { return detail::uidNumber(CH - 1); }
template <int CH> inline int uidLength() { return detail::uidLength(CH - 1); }
}

#endif
