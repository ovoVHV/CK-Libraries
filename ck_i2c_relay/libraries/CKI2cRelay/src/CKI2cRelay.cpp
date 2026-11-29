#include "CKI2cRelay.h"
#include <Wire.h>
#include <multi_channel_relay.h>
namespace CKI2cRelay {
namespace {
Multi_Channel_Relay relay;
bool initialized = false;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw < 1 || raw > 127) return false;
  Wire.begin();
  relay.begin(raw);
  initialized = true;
  return true;
}
void turnOn(double channel) {
  int ch = static_cast<int>(channel);
  if (initialized && ch >= 1 && ch <= 8) relay.turn_on_channel(static_cast<uint8_t>(ch));
}
void turnOff(double channel) {
  int ch = static_cast<int>(channel);
  if (initialized && ch >= 1 && ch <= 8) relay.turn_off_channel(static_cast<uint8_t>(ch));
}
void setMask(double mask) { if (initialized) relay.channelCtrl(static_cast<uint8_t>(mask)); }
int currentState() { return initialized ? static_cast<int>(relay.getChannelState()) : 0; }
}
