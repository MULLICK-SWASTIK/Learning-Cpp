#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

ABCDE
ABCD
ABC
AB
A
*/

void pattern(int);

int main()
{
    pattern(5);
    return 0;
}

void pattern(int n)
{
    for (int i = n; i > 0; i--)
    {
        int k = 0;
        for (int j = 0; j < i; j++)
        {
            std::cout << (char)(65 + k++);
        }
        std::cout << '\n';
    }
}

// DONE