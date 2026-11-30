#pragma once
#include <stdint.h>

// Official CI1302 example: AA 55 <category> <command> FB.
struct AsrV2Frame {
  uint8_t bytes[5] = {}, count = 0, category = 0, command = 0;
  bool push(uint8_t b) {
    bytes[count++] = b;
    while (count && (bytes[0] != 0xAA || (count >= 2 && bytes[1] != 0x55) ||
                     (count == 5 && bytes[4] != 0xFB))) {
      --count;
      for (uint8_t n = 0; n < count; ++n) bytes[n] = bytes[n + 1];
    }
    if (count != 5) return false;
    category = bytes[2]; command = bytes[3]; count = 0;
    return true;
  }
};
