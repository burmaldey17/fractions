#include <iostream>
#include <cstdint>
#include "Fraction.h"
int main()
{
    try {
        int32_t num = 2, den = 6;
        Fraction a(num, den), b(a), c = b, d(num + 1, den - 1);
        Fraction arr[] = { a, b, c };
        std::cout << ((a + d) < (d + a)) << '\n';
    }
    catch (const char* msg)
    {
        std::cout << msg << '\n';
    }
    std::cout << "11 11 2026!\n";
}