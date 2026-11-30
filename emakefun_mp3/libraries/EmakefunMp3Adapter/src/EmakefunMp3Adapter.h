#pragma once
#include <Arduino.h>
#include <GD5800_Serial.h>

namespace EmakefunMp3Adapter {
inline GD5800_Serial*& inst() { static GD5800_Serial* p = nullptr; return p; }
inline void begin(uint8_t rxPin, uint8_t txPin) {
  if (inst()) { delete inst(); inst() = nullptr; }
  inst() = new GD5800_Serial(rxPin, txPin);
  inst()->begin(9600);
}
inline void play() { if (inst()) inst()->play(); }
inline void pause() { if (inst()) inst()->pause(); }
inline void next() { if (inst()) inst()->next(); }
inline void prev() { if (inst()) inst()->prev(); }
inline void playTrack(uint16_t idx) { if (inst()) inst()->playFileByIndexNumber(idx); }
inline void setVolume(uint8_t vol) { if (inst()) inst()->setVolume(vol > 30 ? 30 : vol); }
inline void setLoop(uint8_t mode) { if (inst()) inst()->setLoopMode(mode); }
inline void setEq(uint8_t eq) { if (inst()) inst()->setEqualizer(eq); }
}
