#ifndef STRINGS_H
#define STRINGS_H

#include <string>

class Strings {
protected:
    std::string value;

public:
    Strings(std::string val);
    virtual ~Strings();

    std::string getValue() const;

    virtual int Length() const;
    virtual void LineIncrement(std::string addSymbols);
};

#endif