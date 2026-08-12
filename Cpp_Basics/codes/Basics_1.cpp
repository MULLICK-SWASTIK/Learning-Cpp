#include <iostream>
// #include <bits/stdc++.h> // This header is not part of the C++ standard and may not be available in all compilers.
// Problem with this header is that it includes all standard libraries, which can lead to longer compilation times and potential namespace pollution.
// It's better to include only the specific headers you need for your program.

using namespace std;
// Using this statement can help us use the standard library functions and types without prefixing them with 'std::'.
// However using the entire std namespace is generally discouraged in larger projects to avoid name conflicts.
// It's better to use specific names or create aliases.

#include <climits> // This header defines the limits of fundamental integral types, such as INT_MIN and INT_MAX.
#include <cfloat> // This header defines the limits of fundamental floating-point types, such as FLT_MIN and FLT_MAX.

int main() {
    std::cout << "Hello, World!" << std::endl;

    // range of integer values - [-(2^31), +(2^31-1)] , since int is 32-bit
    int num1 = INT_MIN; // requires <climits> to access INT_MIN
    int num2 = INT_MAX; // requires <climits> to access INT_MAX
    cout<< num1 << " <- Max. value of integer & Min. value of integer -> " << num2 << endl;

    // range of long values - [-(2^63), +(2^63-1)] , since long is 64-bit
    long num3 = LONG_MIN; // requires <climits> to access LONG_MIN
    long num4 = LONG_MAX; // requires <climits> to access LONG_MAX
    cout<< num3 << " <- Max. value of long integer & Min. value of long integer -> " << num4 << endl;

    float num5 = FLT_MIN; // requires <cfloat> to access FLT_MIN
    float num6 = FLT_MAX; // requires <cfloat> to access FLT_MAX
    cout<< num5 << " <- Max. value of float & Min. value of float -> " << num6 << endl;

    double num7 = DBL_MIN; // requires <cfloat> to access DBL_MIN
    double num8 = DBL_MAX; // requires <cfloat> to access DBL_MAX
    cout<< num7 << " <- Max. value of double & Min. value of double -> " << num8 << endl;

    char ch = 'a'; // character type
    cout<< "Character: " << ch << "\tSigned or ASCII value: "<< (int)ch << endl;

    /*std::*/string str = "Wazzuuuuppp! XD"; // string is a class under std namespace
    cout<< "String: " << str << endl;

    bool flag1 = true; // boolean type
    bool flag2 = false; // boolean type
    cout<< "Boolean: " << flag1 << " " << flag2 << endl;
    return 0;
}
/*
To compile and run this C++ program, you can use the following command in your terminal or command prompt:
g++ <filename>.cpp -o <filename>
*/