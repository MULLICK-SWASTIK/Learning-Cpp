#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:


1
0 1
1 0 1
0 1 0 1
1 0 1 0 1
*/

void pattern(int);

int main()
{
    pattern(15);
    return 0;
}

void pattern(int n)
{
    bool flag = true;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            flag = false;
        }
        else
        {
            flag = true;
        }
        for (int j = 1; j <= i; j++)
        {
            std::cout << flag << ' ';
            flag = !flag;
        }
        std::cout << '\n';
    }
}

// DONE