#include "labaratornaya5.hpp"

#include <iostream>
#include <string>

using std::cout;
using std::cin;
using std::string;
using std::endl;

int main(){
    printBigTitle("....ЛАБАРАТОРНАЯ №5....");
    printBlank();
    
    cout << "Введите число x: ";
    uint1 n;
    cin >> n;         
    cout << "Ответ: " << digitUtils::countEvenDigits(n) << endl;
    return 0;
}
