// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#pragma once

#include <ESPAsyncWebServer.h>

class DebugWebService
{
private:
    AsyncWebServer& server;

public:
    DebugWebService(AsyncWebServer& srv);

    void init();
};