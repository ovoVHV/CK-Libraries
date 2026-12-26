// CK LAB 2026-12-17: adapted for Arduino AVR / ESP32; see THIRD-PARTY.md.
#include "HMLineFollower.h"
#include <Wire.h>

HMLineFollower::HMLineFollower(uint8_t port)
{
    if (port == 0 || port > 8) { sensor1Pin = sensor2Pin = 255; return; }
    sensor1Pin = hmPort[port].pin1;
    sensor2Pin = hmPort[port].pin2;
    if (sensor1Pin != 255) setInput(sensor1Pin);
    if (sensor2Pin != 255) setInput(sensor2Pin);
}
HMLineFollower::HMLineFollower(void)
{
    sensor1Pin = sensor2Pin = 255;
    Wire.begin();
}
HMLineFollower::HMLineFollower(uint8_t pin1,uint8_t pin2)
{
    sensor1Pin = pin1;
    sensor2Pin = pin2;
    if (sensor1Pin != 255) setInput(sensor1Pin);
    if (sensor2Pin != 255) setInput(sensor2Pin);
}

int HMLineFollower::readSensors(void)
{
    if (sensor1Pin == 255 || sensor2Pin == 255) return -1;
    int state = S1_OUT_S2_OUT;
    int Avalue1, Avalue2;
    bool stateS1,stateS2;

    Avalue1 = readAport(sensor1Pin);
    Avalue2 = readAport(sensor2Pin);
    if(Avalue1 > 300)  stateS1 = 1;
    else  stateS1 = 0;
    if(Avalue2 > 300)  stateS2 = 1;
    else  stateS2 = 0;
    state = (stateS1 ? 2 : 0) | (stateS2 ? 1 : 0);
    return state;
}

int HMLineFollower::readIICSensorStatus(int condition)
{
    // Conditions 1/2 test bit 0 high/low; 3/4 test bit 1, etc.
    if (condition < 1 || condition > 8) return 0;
    if (Wire.requestFrom(uint8_t(45), uint8_t(1)) != 1 || !Wire.available()) return 0;
    const uint8_t state = Wire.read();
    return ((state >> ((condition - 1) / 2)) & 1) == (condition & 1);
}

bool HMLineFollower::readSensorStatus(uint8_t sensorStatus)
{
    return (readSensors() == sensorStatus);
}

bool HMLineFollower::readSensor1Status()
{
    if (sensor1Pin == 255) return false;
    bool stateS1 = readDPort(sensor1Pin);
    return !stateS1;
}

bool HMLineFollower::readSensor2Status()
{
    if (sensor2Pin == 255) return false;
    bool stateS2 = readDPort(sensor2Pin);
    return !stateS2;
}

bool HMLineFollower::readEdgeSensor1Status()
{
    if (sensor1Pin == 255) return false;
    bool stateS1 = readDPort(sensor1Pin);
    return stateS1;
}

bool HMLineFollower::readEdgeSensor2Status()
{
    if (sensor2Pin == 255) return false;
    bool stateS2 = readDPort(sensor2Pin);
    return stateS2;
}
