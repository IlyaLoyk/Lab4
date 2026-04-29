#include "StringClasses.h"
#include <algorithm>

// явний виклик конструктора базового класу за замовчуванн€м
StringClasses::StringClasses() : BaseString() {}

// явний виклик конструктора базового класу з параметром
 StringClasses::StringClasses(const std::string& val) : BaseString(val) {
    // “ут можна було б додати перев≥рку, чи р€док складаЇтьс€ лише з цифр
}

// явний виклик конструктора коп≥юванн€ базового класу
 StringClasses::StringClasses(const StringClasses& other) : BaseString(other) {}

// ƒеструктор
 StringClasses::~StringClasses() {}

// –еал≥зац≥€ оберненн€ р€дка
void StringClasses::reverseString() {
    // ќск≥льки value Ї protected у базовому клас≥, ми маЇмо до нього пр€мий доступ тут
    std::reverse(value.begin(), value.end());
}