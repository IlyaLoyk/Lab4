#ifndef LABS_MYSTRING_H
#define LABS_MYSTRING_H

#include <string>

class BaseString {
protected:
    std::string value;

public:
    BaseString();
    BaseString(const std::string& val);
    BaseString(const BaseString& other);

    virtual ~BaseString();

    size_t getLength() const;

    std::string getValue() const;
};

#endif //LABS_MYSTRING_H
#pragma once
