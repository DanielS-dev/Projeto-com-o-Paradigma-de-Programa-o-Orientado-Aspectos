#include "Logger.h"
#include <iostream>

void Logger::logErro(const std::string& msg) {
    std::cout << "[ERRO]: " << msg << std::endl;
}