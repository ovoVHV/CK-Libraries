#pragma once
#include <Arduino.h>
#include <asr_speech_recognition.h>
#include "AsrV2Frame.h"

namespace EmakefunAsrSerialAdapter {
#ifdef ESP32
inline HardwareSerial& moduleUart() {
#if SOC_UART_HP_NUM > 2 || (!defined(SOC_UART_HP_NUM) && SOC_UART_NUM > 2)
  return Serial2;
#else
  return Serial1;
#endif
}
#endif
#ifndef ESP32
inline SoftwareSerial*& ser() { static SoftwareSerial* s = nullptr; return s; }
#endif
inline em::AsrSpeechRecognition*& inst() { static em::AsrSpeechRecognition* p = nullptr; return p; }
inline AsrV2Frame& frame() { static AsrV2Frame f; return f; }
inline Stream*& input() { static Stream* p = nullptr; return p; }
inline void begin(uint8_t rxPin, uint8_t txPin, uint32_t baud = 9600) {
  frame() = AsrV2Frame();
  if (inst()) { delete inst(); inst() = nullptr; }
#ifndef ESP32
  if (ser()) { delete ser(); ser() = nullptr; }
  ser() = new SoftwareSerial(rxPin, txPin);
  ser()->begin(baud);
  input() = ser();
  inst() = new em::AsrSpeechRecognition(*ser());
#else
  moduleUart().begin(baud, SERIAL_8N1, rxPin, txPin);
  input() = &moduleUart();
  inst() = new em::AsrSpeechRecognition(moduleUart());
#endif
}
inline bool poll() {
  for (int n = 0; n < 64 && input() && input()->available(); ++n) {
    int b = input()->read();
    if (b >= 0 && frame().push(uint8_t(b))) return true;
  }
  return false;
}
inline uint8_t category() { return frame().category; }
inline uint8_t command() { return frame().command; }
inline void broadcast(uint8_t id) { if (inst()) inst()->broadcast_sound_operation(id); }
inline void setVolume(uint8_t vol) { if (inst()) inst()->set_volume_operation(vol); }
inline void playSound(uint8_t cmd) { if (inst()) inst()->play_sound_operation(cmd); }
inline void exitWakeup() { if (inst()) inst()->exit_wakeup_operation(); }
inline void reset() { if (inst()) inst()->reset_operation(); }
}
