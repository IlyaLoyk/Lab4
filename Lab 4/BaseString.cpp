#include "BaseString.h"


BaseString::BaseString() : value("") {}


BaseString::BaseString(const std::string& val) : value(val) {}


BaseString::BaseString(const BaseString& other) : value(other.value) {}


BaseString::~BaseString() {}


size_t BaseString::getLength() const {
    return value.length();
}


std::string BaseString::getValue() const {
    return value;
}