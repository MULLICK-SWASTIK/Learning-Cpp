#include <iostream>
#include <cmath>
/*
To use standard mathematical functions in C++, include the <cmath> header.
This header provides functions for common operations like square roots (sqrt), powers (pow),
trigonometry (sin, cos, tan), and logarithms (log).
*/

int main()
{
    // double x = 4, y = 5, z;
    double z;
    z = std::max(4, 5); // max() compares the parameters and returns the biggest of the two; from std namespace
    std::cout << "std::max(4, 5) : " << z << std::endl;

    z = std::min(4, 5); // min() compares the parameters and returns the smallest of the two; from std namespace
    std::cout << "std::min(4, 5) : " << z << std::endl;

    z = pow(2.1, 3); // pow(base, exponent)  ; from cmath
    std::cout << "pow(2, 3) : " << z << std::endl;

    z = sqrt(44.35); // sqrt(number) gives square root of a number ; from cmath
    std::cout << "sqrt(4) : " << z << std::endl;

    z = abs(-687); // abs(number) gives the positive value of any number, works similar to the mod function in mathematics ;  from cmath
    std::cout << "abs(-687) : " << z << std::endl;

    z = round(2.49999); // round(number) rounds off the number to the closest integer ; from cmath
    std::cout << "round(2.49999) : " << z << "\tround(2.5) : " << round(2.5) << std::endl;

    z = ceil(2.49999); // ceil(number) rounds the number up to the next bigger integer close to the number ; from cmath
    std::cout << "ceil(2.49999) : " << z << std::endl;

    z = floor(2.49999); // floor(number) rounds the number down to the previous smaller integer close to the number ; from cmath
    std::cout << "floor(2.49999) : " << z << std::endl;

    return 0;
}