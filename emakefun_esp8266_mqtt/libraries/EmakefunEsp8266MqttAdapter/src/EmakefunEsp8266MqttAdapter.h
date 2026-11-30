#pragma once
#include <Arduino.h>
#include <WiFiEsp.h>
#include <WiFiEspMqtt.h>
#ifndef ESP32
#include <SoftwareSerial.h>
#endif

namespace EmakefunEsp8266MqttAdapter {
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
inline WiFiEspMqtt& mqtt() { static WiFiEspMqtt m; return m; }
inline String& lastTopicStr() { static String t; return t; }
inline String& lastMsgStr() { static String m; return m; }
inline bool& lastOk() { static bool ok = false; return ok; }

inline void begin(uint8_t rxPin, uint8_t txPin) {
  lastOk() = false;
  lastTopicStr() = ""; lastMsgStr() = "";
#ifndef ESP32
  if (ser()) { delete ser(); ser() = nullptr; }
  ser() = new SoftwareSerial(rxPin, txPin);
  ser()->begin(9600);
  WiFi.init(ser());
#else
  moduleUart().begin(9600, SERIAL_8N1, rxPin, txPin);
  WiFi.init(&moduleUart());
#endif
}
inline void connectWifi(const String& ssid, const String& pwd) {
  lastOk() = WiFi.begin(ssid.c_str(), pwd.c_str()) == WL_CONNECTED;
}
inline bool connectMqtt(const String& host, uint16_t port, const String& clientId, const String& user, const String& pass) {
  return lastOk() = mqtt().mqtt_usercfg(clientId.c_str(), user.c_str(), pass.c_str()) &&
                    mqtt().mqtt_connect(host.c_str(), port, 0);
}
inline void subscribe(const String& topic, uint8_t qos) { mqtt().mqtt_sub(topic.c_str(), qos); }
inline void publish(const String& topic, const String& msg, uint8_t qos) { mqtt().mqtt_public(topic.c_str(), msg.c_str(), qos); }
inline bool receive() {
  if (mqtt().mqtt_receive()) {
    lastTopicStr() = mqtt().mqtt_topic ? String(mqtt().mqtt_topic) : String();
    lastMsgStr() = mqtt().mqtt_message ? String(mqtt().mqtt_message) : String();
    return true;
  }
  return false;
}
inline String lastTopic() { return lastTopicStr(); }
inline String lastMessage() { return lastMsgStr(); }
}
