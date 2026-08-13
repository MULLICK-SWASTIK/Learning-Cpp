#include <iostream>

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

for n=5
1
12
123
1234
12345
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
        for (int j = 1; j <= i; j++)
        {
            std::cout << j;
        }
        std::cout << '\n';
    }
}

// DONE