#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:


*
**
***
****
*****
****
***
**
*
*/

void pattern(int);

int main()
{
    pattern(15);
    return 0;
}

void pattern(int n)
{
    int i;
    for (i = 1; i < n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            std::cout << '*';
        }
        std::cout << '\n';
    }
    for (; i > 0; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            std::cout << '*';
        }
        std::cout << '\n';
    }
}

// DONE