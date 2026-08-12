#include <iostream>

/*
function template - describes what a function looks like.
                  - It can be used to generate as many overload functions as needed, each using different data types
*/

int max(const int, const int);          // compatible only with integer parameters
double max(const double, const double); // compatible only with double parameters
char max(const char, const char);       // compatible only with char parameters
// all these overloaded functions above do the same thing but with different data types
// this is where function templates help us reduce the code for same purpose, templates help us write the same logic but for different data types

template <typename T, typename U> // template parameter declaration
auto max(const T x, const U y)    // template definition, auto keyword tells the compiler to infer a variable's data type from its initialization expression at compile time
{
    return (x > y) ? x : y;
}

int main()
{
    std::cout << max(3, 4) << '\n';
    std::cout << max(3.4, 3.6) << '\n';
    std::cout << max('a', 'b') << '\n';
    std::cout << max("hello", "world") << '\n';
    std::cout << max(1, 2.3) << '\n'; // to compare two different types, the template must have two different typenames
    return 0;
}

int max(const int x, const int y)
{
    return (x > y) ? x : y;
}

double max(const double x, const double y)
{
    return (x > y) ? x : y;
}

char max(const char x, const char y)
{
    return (x > y) ? x : y;
}
