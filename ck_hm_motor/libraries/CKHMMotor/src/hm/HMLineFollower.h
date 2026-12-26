// CK LAB 2026-12-17: adapted for Arduino AVR / ESP32; see THIRD-PARTY.md.
#ifndef HMLineFollower_H
#define HMLineFollower_H

#include "HMPort.h"

#define     S1_OUT_S2_OUT 0x00
#define     S1_OUT_S2_IN 0x01
#define     S1_IN_S2_OUT 0x02
#define     S1_IN_S2_IN  0x03

class HMLineFollower:public HMPort
{
    public:
        HMLineFollower();
        HMLineFollower(uint8_t port);
        HMLineFollower(uint8_t pin1,uint8_t pin2);
        bool readSensor1Status();
        bool readSensor2Status();
        bool readEdgeSensor1Status();
        bool readEdgeSensor2Status();
        int  readIICSensorStatus(int condition);

        int readSensors(void);

        bool readSensorStatus(uint8_t sensorStatus);

    private:
        volatile uint8_t sensor1Pin;
        volatile uint8_t sensor2Pin;

};

#endif
