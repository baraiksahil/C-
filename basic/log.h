#pragma once

#include <iostream>

void InitializeLog()
{
    std::cout << "Log Initialized" << std::endl;
}
void Log(const char *message)
{
    std::cout << message << std::endl;
}