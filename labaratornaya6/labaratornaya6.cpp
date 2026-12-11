#include "labaratornaya6.hpp"

#include <iostream>

using std::cout;
using std::endl;

void task7() {//ф-я

    unsigned char data[] = {//массив байтов. char-1байт. []-размер массива компилятор определяет автом-ки. =- инициализация массива(заполнение его начальными значениями)
        0x39, 0x42, 0x7A, 0x00, 0x00, 0x00, 0x00, 0x00,//0x показывает, что число записано в шестнадцатеричном виде.
        0xAA, 0x00, 0x00, 0x00, 0xD0, 0x40, 0x79, 0xFF,//каждый элемент массива -отдельный 1 байт
        0x00, 0x00, 0x64, 0xC1,
    };

    // Порядок типов: long long, short, float, short, float. --как программа собирается читать массив.
    // как программа получает каждое значение.
    long long number1 = *reinterpret_cast<const long long*>(data);//data-адрес первого элемента массива. Здесь происходит переинтерпретация адреса. einterpret_cast — оператор приведения типов. Он говорит компилятору: «Рассматривай этот адрес как адрес объекта типа const long long».
    //long long — тип, как который мы собираемся прочитать данные; const — запрещает изменять данные через полученный указатель; * — означает, что речь идёт об указателе.
    //Звёздочка - разыменование указателя. мы не просто получаем адрес, а обращаемся к данным по этому адресу.
    short number2 = *reinterpret_cast<const short*>(data + 8);//начинаем читать не с начала массива, а с восьмого индекса.data — адрес первого элемента массива.т.к каждый элемент unsigned char занимает один байт, это означает перемещение на 8 байтов.
    float number3 = *reinterpret_cast<const float*>(data + 10);
    short number4 = *reinterpret_cast<const short*>(data + 14);
    // - data + 14 — переход к элементу с индексом 14;
    // - reinterpret_cast<const short*> — трактуем адрес как указатель на short;
    // - * — читаем 2 байта;
    // - short number4 — записываем результат в переменную.
    float number5 = *reinterpret_cast<const float*>(data + 16);

    cout << number1 << endl;
    cout << number2 << endl;
    cout << number3 << endl;
    cout << number4 << endl;
    cout << number5 << endl;
}
