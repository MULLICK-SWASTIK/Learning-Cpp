#include <iostream>
#include <limits>

/*
Nested loops
*/

int main()
{
    // example
    // int i, j;
    // for (i = 0; i < 3; i++)
    // {
    //     for (j = 1; j <= 10; j++)
    //     {
    //         std::cout << j << " ";
    //     }
    //     std::cout << "\n";
    // }

    // printing a rectangle
    int rows, columns;
    char symbol;
    do
    {
        std::cout << "Enter number of rows (>2) : ";
        std::cin >> rows;
        std::cout << "Enter number of columns (>2) : ";
        std::cin >> columns;
        std::cout << "Enter symbol to print (not space) : ";
        std::cin >> symbol;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } while (rows <= 2 || columns <= 2 || symbol == '\n' || symbol == ' ');
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            // std::cout << "*";
            if (i >= 1 && i < rows - 1 && j >= 1 && j < columns - 1)
            {
                std::cout << " ";
                continue;
            }
            else
            {
                std::cout << symbol;
            }
        }
        std::cout << "\n";
    }

    return 0;
}