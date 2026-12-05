#include "labaratornaya4.hpp"
#include "funk.hpp"

#include <cstdint>
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

using uint = std::uint32_t;

void task6() {
    
    printBigTitle("....ЛАБАРАТОРНАЯ №4....");
    printTitle("УСТАНОВИТЬ i-ЫЙ БИТ ЧИСЛА В 1");
    printBlank();
    
    cout <<"Введите число x: ";
    uint x;
    cin >> x;
    cout <<"Введите номер бита i: ";
    uint i;                  
    cin >> i;                
    x = x | (1 << i);          
    cout << " Ответ: " << x << endl;
     
}

//      1010 = x
// or
// 100000000 = (1 << i)
// 100001010 = x

/*
a|b

0|0 0
0|1 1
1|0 1
1|1 1
*/
