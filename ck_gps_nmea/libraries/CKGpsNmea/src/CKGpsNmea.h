#ifndef CK_GPS_NMEA_H
#define CK_GPS_NMEA_H

#include <Arduino.h>

namespace CKGpsNmea {
namespace detail {
bool begin(int slot, double rxPin, double txPin, double baud);
void poll(int slot);
bool hasFix(int slot);
double latitude(int slot);
double longitude(int slot);
double altitudeM(int slot);
long satellites(int slot);
}
template <int CH> inline bool begin(double rxPin, double txPin, double baud) { return detail::begin(CH - 1, rxPin, txPin, baud); }
template <int CH> inline void poll() { detail::poll(CH - 1); }
template <int CH> inline bool hasFix() { return detail::hasFix(CH - 1); }
template <int CH> inline double latitude() { return detail::latitude(CH - 1); }
template <int CH> inline double longitude() { return detail::longitude(CH - 1); }
template <int CH> inline double altitudeM() { return detail::altitudeM(CH - 1); }
template <int CH> inline long satellites() { return detail::satellites(CH - 1); }
}

#endif
