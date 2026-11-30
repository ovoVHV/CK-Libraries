#pragma once
#include <Arduino.h>
#ifndef ESP32
#include <SoftwareSerial.h>
#endif

namespace EmakefunAiVoiceAdapter {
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
inline SoftwareSerial*& softSer() { static SoftwareSerial* s = nullptr; return s; }
#endif
inline Stream*& streamRef() { static Stream* st = nullptr; return st; }
inline String& lastCmd() { static String c; return c; }

inline void begin(uint8_t rxPin, uint8_t txPin, uint32_t baud) {
#ifndef ESP32
  if (softSer()) { delete softSer(); softSer() = nullptr; }
  softSer() = new SoftwareSerial(rxPin, txPin);
  softSer()->begin(baud);
  streamRef() = softSer();
#else
  moduleUart().begin(baud, SERIAL_8N1, rxPin, txPin);
  streamRef() = &moduleUart();
#endif
  lastCmd() = "";
}

inline bool poll() {
  if (!streamRef() || !streamRef()->available()) return false;
  String line = streamRef()->readStringUntil('\n');
  line.trim();
  if (line.length() == 0) return false;
  lastCmd() = line;
  return true;
}

inline String lastCommand() { return lastCmd(); }

inline bool matches(const String& prefix) {
  return lastCmd().startsWith(prefix) || lastCmd().indexOf(prefix) >= 0;
}

inline long parseTrailingNumber() {
  int sp = lastCmd().lastIndexOf(' ');
  if (sp < 0 || sp + 1 >= static_cast<int>(lastCmd().length())) return 0;
  return lastCmd().substring(sp + 1).toInt();
}
}
