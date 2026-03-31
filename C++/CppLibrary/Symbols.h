#ifndef SYMBOLS_H
#define SYMBOLS_H

#include "Strings.h"

class Symbols : public Strings {
public:
    Symbols(std::string val);

    virtual int Length() const;
    virtual void LineIncrement(std::string addSymbols); 
};

#endif