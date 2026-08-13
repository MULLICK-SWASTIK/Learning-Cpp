#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:



    * 
   ***
  *****
 *******
*********
*********
 *******
  *****
   ***
    *
*/

void pattern(int);

int main()
{
    pattern(5);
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
    for (int i = n; i > 0; i--)
    {
        for (int j = n; j > i; j--)
        {
            std::cout << ' ';
        }
        for (int j = i * 2 - 1; j > 0; j--)
        {
            std::cout << '*';
        }
        std::cout << '\n';
    }
}

// DONE