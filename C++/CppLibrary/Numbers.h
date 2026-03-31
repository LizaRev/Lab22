#ifndef NUMBERS_H
#define NUMBERS_H

#include "Strings.h"

class Numbers : public Strings {
public:
    Numbers(std::string val);

    virtual int Length() const;
    virtual void LineIncrement(std::string addSymbols); 
};

#endif