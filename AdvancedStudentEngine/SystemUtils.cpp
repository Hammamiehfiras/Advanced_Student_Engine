#include "SystemUtils.h"
#include <iostream>

Logger* Logger::instance = nullptr;
Logger* Logger::getInstance() {
    if (!instance) instance = new Logger();
    return instance;
}
void Logger::log(std::string msg) { std::cout << "[LOG]: " << msg << std::endl; }

std::string SecurityManager::xorEncrypt(std::string d) {
    for (int i = 0; i < d.size(); i++) d[i] ^= 0x7F;
    return d;
}

bool Validator::isValidGPA(double g) { return g >= 0.0 && g <= 4.0; }