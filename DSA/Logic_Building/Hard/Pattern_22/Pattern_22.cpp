#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

5 5 5 5 5 5 5 5 5
5 4 4 4 4 4 4 4 5
5 4 3 3 3 3 3 4 5
5 4 3 2 2 2 3 4 5
5 4 3 2 1 2 3 4 5
5 4 3 2 2 2 3 4 5
5 4 3 3 3 3 3 4 5
5 4 4 4 4 4 4 4 5
5 5 5 5 5 5 5 5 5
*/

void pattern(int);
int min(int, int);

int main()
{
    pattern(9);
    return 0;
}

void pattern(int n)
{
    for (int i = 0; i < (2 * n - 1); i++)
    {
        for (int j = 0; j < (2 * n - 1); j++)
        {
            int top = i,
                bottom = (2 * n - 2) - i,
                left = j,
                right = (2 * n - 2) - j;
            std::cout << n - min(min(top, bottom), min(left, right)) << ' ';
        }
        std::cout << '\n';
    }
}

int min(int x, int y)
{
    return x < y ? x : y;
}

// DONE