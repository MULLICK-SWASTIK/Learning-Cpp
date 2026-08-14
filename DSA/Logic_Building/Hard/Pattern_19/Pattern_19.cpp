#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

**********
****  ****
***    ***
**      **
*        *
*        *
**      **
***    ***
****  ****
**********
*/

void pattern(int);

int main()
{
    pattern(5);
    return 0;
}

void pattern(int n)
{
    int i, j;
    for (i = n; i > 0; i--)
    {
        for (j = i; j > 0; j--)
        {
            std::cout << '*';
        }
        for (j = 1; j <= (2 * (n - i)); j++)
        {
            std::cout << ' ';
        }
        for (j = i; j > 0; j--)
        {
            std::cout << '*';
        }
        std::cout << '\n';
    }
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            std::cout << '*';
        }
        for (j = 1; j <= (2 * (n - i)); j++)
        {
            std::cout << ' ';
        }
        for (j = 1; j <= i; j++)
        {
            std::cout << '*';
        }
        std::cout << '\n';
    }
}

// DONE