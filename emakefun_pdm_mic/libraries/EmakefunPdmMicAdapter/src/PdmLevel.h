#pragma once
#include <stdint.h>
#include <stddef.h>

namespace EmakefunPdmMicAdapter {
// Boxcar decimation: one signed level per 64 PDM bits, for level metering.
inline size_t decodeLevels(int16_t* words, size_t count) {
  for (size_t i = 0; i < count / 4; ++i) {
    int ones = 0;
    for (unsigned j = 0; j < 4; ++j) {
      uint16_t value = uint16_t(words[i * 4 + j]);
      while (value) { value &= value - 1; ++ones; }
    }
    words[i] = int16_t((ones - 32) * 1023);
  }
  return count / 4;
}
}
