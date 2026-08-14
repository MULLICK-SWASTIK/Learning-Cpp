#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

    A
   ABA
  ABCBA
 ABCDCBA
ABCDEDCBA
*/

void pattern(int);

int main()
{
    pattern(7);
    return 0;
}

void pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        int j;
        for (j = 1; j <= (n - i); j++)
        {
            std::cout << ' ';
        }
        for (j = 0; j < i; j++)
        {
            std::cout << (char)(65 + j);
        }
        for (--j; j > 0;)
        {
            std::cout << (char)(65 + --j);
        }
        std::cout << '\n';
    }
}

// DONE