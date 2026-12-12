#include "labaratornaya6.hpp"

#include <iostream>

using std::cout;
using std::endl;

void task7() {

// как одни и те же байты в памяти можно прочитать как значения разных типов

    unsigned char data[] = {
        0x39, 0x42, 0x7A, 0x00, 0x00, 0x00, 0x00, 0x00,
        0xAA, 0x00, 0x00, 0x00, 0xD0, 0x40, 0x79, 0xFF,
        0x00, 0x00, 0x64, 0xC1,
    };

    long long number1 = *reinterpret_cast<const long long*>(data);
    short number2 = *reinterpret_cast<const short*>(data + 8);
    float number3 = *reinterpret_cast<const float*>(data + 10);
    short number4 = *reinterpret_cast<const short*>(data + 14);
    float number5 = *reinterpret_cast<const float*>(data + 16);

    cout << number1 << endl;
    cout << number2 << endl;
    cout << number3 << endl;
    cout << number4 << endl;
    cout << number5 << endl;
}

/*const float* const number5_ptr = reinterpret_cast<const float* const>(data + 16);
    *number5_ptr = 3.14f; // Изменяем значение числа с плавающей точкой
    number5_ptr = nullptr;*/