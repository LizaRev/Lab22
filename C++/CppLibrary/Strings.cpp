#include "Strings.h"

Strings::Strings(std::string val) : value(val) {}

Strings::~Strings() {}

std::string Strings::getValue() const {
    return value;
}

int Strings::Length() const {
    int count = 0;
    for (char s : value) {
        count++;
    }
    return count;
}

void Strings::LineIncrement(std::string addSymbols) {
    value += addSymbols;  
}