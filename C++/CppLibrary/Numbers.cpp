#include "Numbers.h"

Numbers::Numbers(std::string val) : Strings(val) {}

int Numbers::Length() const {
    int count = 0;
    for (char c : value) {
        count++;
    }
    return count;
}

void Numbers::LineIncrement(std::string addSymbols) {
    std::string newValue = "";
    for (char c : value) {
        newValue += c; 
        newValue += c; 
    }
    value = newValue;
}