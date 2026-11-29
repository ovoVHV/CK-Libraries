#ifndef CK_QTR_LINE_H
#define CK_QTR_LINE_H

#include <Arduino.h>

namespace CKQtrLine {
namespace detail {
bool begin(int slot, double p0, double p1, double p2, double p3);
void sample(int slot);
void calibrate(int slot);
int channelValue(int slot, double idx);
int linePosition(int slot);
}
template <int CH> inline bool begin(double p0, double p1, double p2, double p3) { return detail::begin(CH - 1, p0, p1, p2, p3); }
template <int CH> inline void sample() { detail::sample(CH - 1); }
template <int CH> inline void calibrate() { detail::calibrate(CH - 1); }
template <int CH> inline int channelValue(double idx) { return detail::channelValue(CH - 1, idx); }
template <int CH> inline int linePosition() { return detail::linePosition(CH - 1); }
}

#endif
