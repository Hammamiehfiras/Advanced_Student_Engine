#pragma once
#ifndef UTILS_H
#define UTILS_H
#include <string>

// Class 6: SecurityManager (Encryption)
class SecurityManager {
public:
    static std::string xorEncrypt(std::string data);
};

// Class 7: Validator (Regex)
class Validator {
public:
    static bool isValidGPA(double g);
};

// Class 8: Logger (Singleton)
class Logger {
    static Logger* instance;
    Logger() {}
public:
    static Logger* getInstance();
    void log(std::string msg);
};
#endif