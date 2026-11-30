#pragma once
#include <Arduino.h>
#include <esp_at_manager.h>
#ifndef ESP32
#include <SoftwareSerial.h>
#endif

namespace EmakefunEsp32C2MqttAdapter {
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
inline em::EspAtManager*& mgr() { static em::EspAtManager* p = nullptr; return p; }
inline String& lastTopicStr() { static String t; return t; }
inline String& lastMsgStr() { static String m; return m; }
inline bool& lastOk() { static bool ok = false; return ok; }

inline void begin(uint8_t rxPin, uint8_t txPin, uint32_t baud) {
  if (mgr()) { delete mgr(); mgr() = nullptr; }
#ifndef ESP32
  if (ser()) { delete ser(); ser() = nullptr; }
  ser() = new SoftwareSerial(rxPin, txPin);
  ser()->begin(baud);
  mgr() = new em::EspAtManager(*ser());
#else
  moduleUart().begin(baud, SERIAL_8N1, rxPin, txPin);
  mgr() = new em::EspAtManager(moduleUart());
#endif
  if (mgr() && mgr()->Init() != em::esp_at::ResultCode::kOK) { delete mgr(); mgr() = nullptr; }
  lastTopicStr() = "";
  lastMsgStr() = "";
  lastOk() = mgr() != nullptr;
}
inline bool ready() { return mgr() != nullptr; }
inline bool connectWifi(const String& ssid, const String& pwd) {
  return lastOk() = mgr() && mgr()->Wifi().ConnectWifi(ssid, pwd) == em::esp_at::ResultCode::kOK;
}
inline bool connectMqtt(const String& host, uint16_t port, const String& clientId, const String& user, const String& pass) {
  lastOk() = false;
  if (!mgr()) return false;
  if (mgr()->Mqtt().UserConfig(em::EspAtMqtt::ConnectionScheme::kMqttOverTcp, clientId, user, pass) != em::esp_at::ResultCode::kOK) return false;
  return lastOk() = mgr()->Mqtt().Connect(host, port, true) == em::esp_at::ResultCode::kOK;
}
inline void subscribe(const String& topic, uint16_t qos) { if (mgr()) mgr()->Mqtt().Subscribe(topic, qos); }
inline void publish(const String& topic, const String& data, uint16_t qos) { if (mgr()) mgr()->Mqtt().Public(topic, data, qos, false); }
inline bool receive() {
  if (!mgr()) return false;
  auto& mqtt = mgr()->Mqtt();
  mqtt.GetStream().setTimeout(100);
  auto res = mqtt.Receive();
  if (res.length > 0) {
    String content;
    content.reserve(res.length);
    uint16_t rem = res.length;
    unsigned long start = millis();
    while (rem > 0 && millis() - start < 250) {
      if (mqtt.GetStream().available() > 0) {
        content += static_cast<char>(mqtt.GetStream().read());
        rem--;
      }
    }
    if (rem || content.length() != res.length) return false;
    lastTopicStr() = res.topic;
    lastMsgStr() = content;
    return true;
  }
  return false;
}
inline String lastTopic() { return lastTopicStr(); }
inline String lastMessage() { return lastMsgStr(); }
}
