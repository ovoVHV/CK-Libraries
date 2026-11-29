#ifndef CK_BME280_H
#define CK_BME280_H

#include <Arduino.h>

namespace CKBme280 {
namespace detail {
bool begin(double addr);
void sample();
bool ready();
float temperature();
float humidity();
float pressureHpa();
float altitude(double seaLevelHpa);
}

inline bool begin(double addr) { return detail::begin(addr); }
inline void sample() { detail::sample(); }
inline bool ready() { return detail::ready(); }
inline float temperature() { return detail::temperature(); }
inline float humidity() { return detail::humidity(); }
inline float pressureHpa() { return detail::pressureHpa(); }
inline float altitude(double seaLevelHpa) { return detail::altitude(seaLevelHpa); }
}

#endif
