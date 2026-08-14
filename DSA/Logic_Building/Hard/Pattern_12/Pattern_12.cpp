#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:


1        1
12      21
123    321
1234  4321
1234554321
*/

void pattern(int);

int main()
{
    pattern(8);
    return 0;
}

void pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            std::cout << j;
        }
        int k = 2 * n - i;
        for (int j = i + 1; j <= k; j++)
        {
            std::cout << ' ';
        }
        for (int j = i; j > 0; j--)
        {
            std::cout << j;
        }
        std::cout << '\n';
    }
}

// DONE