#include <iostream>
#include <string>
#include "Numbers.h"
#include "Symbols.h"

using namespace std;

void demonstrationPolimorphism(Strings* str) {
    if (str != nullptr) {
        cout << "Довжина рядка: " << str->Length() << endl;

        str->LineIncrement(""); 
        
        cout << "Рядок після збільшення: " << str->getValue() << endl;
        cout << "Нова довжина: " << str->Length() << endl;
    }
}

int main() {
    cout << "Введіть, будь ласка, рядок для базового класу Strings:" << endl;
    string BaseValue;
    cin >> BaseValue;
    Strings* BaseStr = new Strings(BaseValue);

    cout << "Початкова довжина рядка Strings: " << BaseStr->Length() << endl;

    cout << "Введіть символи, які треба додати в кінець рядка:" << endl;
    string newStrings;
    cin >> newStrings;
    
    BaseStr->LineIncrement(newStrings);
    cout << "Рядок після додавання нових символів: " << BaseStr->getValue() << endl;
    cout << "Нова довжина Strings: " << BaseStr->Length() << endl;

    cout << "Введіть, будь ласка, рядок для Numbers:" << endl;
    string NumbersValue;
    cin >> NumbersValue;
    Numbers* num = new Numbers(NumbersValue);

    Strings* str1 = num;
    demonstrationPolimorphism(str1);

    cout << "Введіть, будь ласка, рядок для Symbols:" << endl;
    string SymbolsValue;
    cin >> SymbolsValue;
    Symbols* symbols = new Symbols(SymbolsValue);

    Strings* str2 = symbols;
    demonstrationPolimorphism(str2);

    delete BaseStr;
    delete num;
    delete symbols;

    return 0;
}