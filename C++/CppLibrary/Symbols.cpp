#include "Symbols.h"

Symbols::Symbols(std::string val) : Strings(val) {}

int Symbols::Length() const {
    int count = 0;
    for (char el : value) {
        count++;
    }
    return count;
}

void Symbols::LineIncrement(std::string addSymbols) {
    std::string newValue = "";
    for (char el : value) {
        newValue += el;
        if (el == 'k') {
            newValue += 'k';
        }
    }
    value = newValue;
}