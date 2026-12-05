#include "labaratornaya5.hpp"
#include "funk.hpp"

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
    uint1 x;
    cin >> x;         
    cout << "Ответ: " << digitUtils::countEvenDigits(x) << endl;
    return 0;
}
