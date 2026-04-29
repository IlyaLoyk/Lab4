#ifndef NUMERICSTRING_H
#define NUMERICSTRING_H

#include "BaseString.h"

class StringClasses : public BaseString {
public:
    // Конструктори
    StringClasses();
    StringClasses(const std::string& val);
    StringClasses(const StringClasses& other);

    ~StringClasses();

    // Метод обернення цифрового рядка
    void reverseString();
};

#endif
#pragma once
