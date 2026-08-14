#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

E
D E
C D E
B C D E
A B C D E
*/

void pattern(int);

int main()
{
    pattern(8);
    return 0;
}

void pattern(int n)
{
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = i; j <= (n - 1); j++)
        {
            std::cout << (char)(65 + j) << ' ';
        }
        std::cout << '\n';
    }
}

// DONE