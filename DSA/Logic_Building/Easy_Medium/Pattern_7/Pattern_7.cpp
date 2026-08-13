#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

for n=5

    *
   ***
  *****
 *******
*********
*/

void pattern(int);

int main()
{
    pattern(20);
    return 0;
}

void pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = n; j > i; j--)
        {
            std::cout << ' ';
        }
        for (int j = 1; j < i * 2; j++)
        {
            std::cout << '*';
        }
        std::cout << '\n';
    }
}

// DONE