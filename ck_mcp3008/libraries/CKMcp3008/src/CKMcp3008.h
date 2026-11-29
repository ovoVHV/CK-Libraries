#ifndef CK_MCP3008_H
#define CK_MCP3008_H

#include <Arduino.h>

namespace CKMcp3008 {
namespace detail {
bool begin(int slot, double csPin);
int readChannel(int slot, double ch);
float readVolts(int slot, double ch, double vref);
}
template <int CH> inline bool begin(double csPin) { return detail::begin(CH - 1, csPin); }
template <int CH> inline int readChannel(double ch) { return detail::readChannel(CH - 1, ch); }
template <int CH> inline float readVolts(double ch, double vref) { return detail::readVolts(CH - 1, ch, vref); }
}

#endif
