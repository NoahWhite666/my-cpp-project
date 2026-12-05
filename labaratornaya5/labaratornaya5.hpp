#pragma once

#include <cstdint>
#include <string>

using uint1 = std::uint64_t;
using std::string;

namespace digitUtils {
    int countEvenDigits(uint1 n);
}


void printBlank();
void printBigTitle(const string& text);