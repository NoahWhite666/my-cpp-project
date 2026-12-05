#include "labaratornaya4.hpp"
#include "funk.hpp"

#include <iostream>
#include <cmath>
using std::cout;
using std::cin;
using std::endl;
using std::pow;

void task6() {
    
    printBigTitle("....ЛАБАРАТОРНАЯ №4....");
    printTitle("УСТАНОВИТЬ i-ЫЙ БИТ ЧИСЛА В 1");
    printBlank();

    u_int x = 0;
    do {
        cout << "Введите число x (0 < x < 10^9): " << endl;
        cin >> x;
        if (x == 0) return;
    } while (!(0<x<pow(10,9)));

    cout <<"Введите число x: ";
    cin >> x;
    cout <<"Введите номер бита i: ";
    u_int i = 0;                     // объявляем число x и номер бита i
    cin >> i;                // считываем оба числа с клавиатуры
    x = x | (1 << i);             // 1 << i ставит единицу в i-й бит, а | переносит её в число x
    cout << " Ответ: " << x << endl; // выводим получившееся число

    
}
