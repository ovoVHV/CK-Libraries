#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <nulllab_rfx1.h>

namespace EmakefunRfx1Adapter {
inline nulllab::Rfx1*& inst() { static nulllab::Rfx1* p = nullptr; return p; }
inline uint32_t& lastFrameVal() { static uint32_t f = 0; return f; }
inline bool& lastFrameOk() { static bool ok = false; return ok; }

inline void begin(uint8_t addr) {
  Wire.begin();
  if (inst()) { delete inst(); inst() = nullptr; }
  inst() = new nulllab::Rfx1(Wire, addr);
}
inline void setProfile(uint8_t idx) {
  if (inst()) inst()->SetRfProfile(static_cast<nulllab::Rfx1::RfProfile>(idx));
}
inline void setFilter(uint8_t minCount, uint16_t timeoutMs) {
  if (inst()) inst()->SetFilterSettings(minCount, timeoutMs);
}
inline bool pollFiltered() {
  lastFrameOk() = inst() && inst()->FlushFilteredFrame(lastFrameVal());
  return lastFrameOk();
}
inline bool pollRaw() {
  lastFrameOk() = inst() && inst()->PopRawFrame(lastFrameVal());
  return lastFrameOk();
}
inline uint32_t lastFrame() { return lastFrameVal(); }
inline void setIndicator(bool on) { if (inst()) inst()->SetRxIndicatorEnabled(on); }
}
