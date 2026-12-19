// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#pragma once
#include "../hal/IPinDriver.h"

class Solenoid
{
private:
    IPinDriver &driver;
    uint8_t pin;
public:
    Solenoid(IPinDriver &driver, uint8_t pin);
    void begin();
    void activate();
    void deactivate();
    bool isActive();
};