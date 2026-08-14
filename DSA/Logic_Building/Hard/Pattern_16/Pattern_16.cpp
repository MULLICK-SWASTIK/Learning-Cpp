#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

A
BB
CCC
DDDD
EEEEE
*/

void pattern(int);

int main()
{
    pattern(5);
    return 0;
}

void pattern(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            std::cout << (char)(65 + i);
        }
        std::cout << '\n';
    }
}

// DONE