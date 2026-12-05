#include "labaratornaya5.hpp"
#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

namespace digitUtils {
    int countEvenDigits(uint1 n) {
        //возвращает количество чётных цифр (включая цифру 0) в натуральном числе number
        int c = 0;
        while(n>0){
            if ((n%10)%2==0){
                c+=1;
            }
            n/=10;
        }
        return c;
    }
}

void printBlank() {
    cout << endl;
}

void printBigTitle(const string& text) {
    cout << "=============-----------------==============" << endl;
    cout << text << endl;
    cout << "=============-----------------==============" << endl << endl;
}