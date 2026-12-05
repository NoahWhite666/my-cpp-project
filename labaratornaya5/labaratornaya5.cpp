#include "labaratornaya5.hpp"

namespace digitUtils {
    int countEvenDigits(uint1 n) {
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

