// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#pragma once

#include "../manager/container_manager.h"

class ContainerProtocol
{
private:

    ContainerManager &manager;

public:

    ContainerProtocol(ContainerManager &m);

    bool handleCommand(char *cmd);
};