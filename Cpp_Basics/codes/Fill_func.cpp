#include <iostream>

/*
fill() - fills a range of element with specified values
        fill(begin, end, value)
*/

int main()
{
    std::string food[] = {"pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza"};
    for (std::string item : food)
    {
        std::cout << item << ' ';
    }
    std::cout << '\n';

    // entering same values repeatedly can be tedious, and time consuming as well for arrays like food[100]
    const int SIZE = 100;
    std::string cars[SIZE];
    fill(cars, cars + SIZE, "Mustang  "); // the initial two arguements are the beginning and ending address upto which the data must be filled
    // here cars is the base address (beginning) and cars+100 represents the ending address or the last address of the array upto which the value must be filled
    for (int i = 0; i < std::size(cars); i++)
    {
        if (i % 10 == 0)
            std::cout << '\n';
        std::cout << cars[i] << ' ';
    }
    std::cout << '\n';

    // filling half of the array with different value
    fill(cars, cars + (SIZE / 2), "Camaro   ");
    for (int i = 0; i < std::size(cars); i++)
    {
        if (i % 10 == 0)
            std::cout << '\n';
        std::cout << cars[i] << ' ';
    }
    std::cout << '\n';

    // filling last quarter of the array with different value
    fill(cars + 3 * (SIZE / 4), cars + SIZE, "Corvette ");
    for (int i = 0; i < std::size(cars); i++)
    {
        if (i % 10 == 0)
            std::cout << '\n';
        std::cout << cars[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}