#include <iostream>

/*
recursion - this is a programming technique where a function invokes itself from within break a complex concept into a repeatable single step

(iterative vs. recursive)
advantage - less code making it more readable and clean
          - useful for searching and sorting algorithms
disadvantage - uses more memory (runtime stack) and slower, meaning increased time and space complexity
*/

void walkWay1(int);
void walkWay2(int);

int main()
{
    walkWay1(20); // iterative function
    walkWay2(20); // recursive function
    return 0;
}

void walkWay1(int stepCount)
{
    for (int i = 0; i < stepCount; i++)
    {
        std::cout << "Step #" << i + 1 << '\n';
    }
}

void walkWay2(int stepCount)
{
    if (stepCount == 0) // this is a base case which tells the recursive function when to stop recursively call itself; it must be implemented very carefully
        return;         // a basecase without proper condition may lead to unwanted behaviour, and may lead to infinite loop or runtime stack overflow
    std::cout << stepCount-- << " steps left to take!\n";
    walkWay2(stepCount);
}
