#include <iostream>

/*
Factorial of number n -> n! = n * (n-1) * (n-2) * ... * 2 * 1
Implementation using recursion
*/

int factorialOf(const int);     // recursive function
int iterFactorialOf(const int); // iterative function

int main()
{
    int *num = new int, *result = new int; // using dynamic memory allocation approach
    std::cout << "\nEnter a number to find its factorial: ";
    std::cin >> *num;
    *result = factorialOf(*num);
    // std::cout << *num << "! = " << *result << '\n';
    (*result != -1) ? std::printf("%d! = %d\n", *num, *result) : std::printf("Invalid number for evaluation!\n");
    *result = iterFactorialOf(*num);
    (*result != -1) ? std::printf("Factorial of %d is %d\n\n", *num, *result) : std::printf("Invalid number for evaluation!\n\n");
    delete num, result;
}

int factorialOf(const int number)
{
    if (number < 0)
        return -1;
    if (number == 1 || number == 0)
        return 1;
    return number * factorialOf(number - 1);
}

int iterFactorialOf(const int number)
{
    if (number < 0)
        return -1;
    if (number == 1 || number == 0)
        return 1;
    int result = 1;
    for (int i = 1; i <= number; i++)
    {
        result *= i;
    }
    return result;
}
