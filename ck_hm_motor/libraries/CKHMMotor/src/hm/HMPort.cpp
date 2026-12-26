// CK LAB 2026-12-17: adapted for Arduino AVR / ESP32; see THIRD-PARTY.md.
#include "HMBoard.h"
#include "HMPort.h"

HMPort::HMPort(void)
{
}

void HMPort::setOutput(uint8_t port)
{
    pinMode(port, OUTPUT);
}

void HMPort::setInput(uint8_t port)
{
    pinMode(port, INPUT);
}

void HMPort::setPuOn(uint8_t port)
{
    pinMode(port, INPUT_PULLUP);
}

bool HMPort::readDPort(uint8_t port)
{
    bool val;
    setInput(port);
    val = digitalRead(port);
    return(val);
}

bool HMPort::readDPuPort(uint8_t port)
{
    bool val;
    setPuOn(port);
    val = digitalRead(port);
    return(val);
}

int16_t HMPort::readAport(uint8_t port)
{
    int16_t val;
    setInput(port);
    val = analogRead(port);
    return(val);
}

void HMPort::writeDport(uint8_t port,bool value)
{
    setOutput(port);
    digitalWrite(port, value);
}

void HMPort::writeAport(uint8_t port,int16_t value)
{
    analogWrite(port, value);
}
