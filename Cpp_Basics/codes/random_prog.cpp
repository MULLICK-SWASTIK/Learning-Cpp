#include <iostream>
#include <ctime>

int main()
{
    // srand(time(0)); // seeding the value using time function
    srand(time(NULL)); // seeding the value using time function
    // This is a program to generate random numbers
    int num1 = (rand() % 6) + 1; // generating numbers between 1 to 6
    int num2 = (rand() % 6) + 1;
    int num3 = (rand() % 6) + 1;
    std::printf("num1 : %d\nnum2 : %d\nnum3 : %d\n\n\n", num1, num2, num3);

    // Random event generator
    int randNum = rand() % 5 + 1;
    switch (randNum)
    {
    case 1:
        std::cout << "You win a laptop bag!\n";
        break;
    case 2:
        std::cout << "You win a Mario cap!\n";
        break;
    case 3:
        std::cout << "You win laptop stickers!\n";
        break;
    case 4:
        std::cout << "You win a gift card!\n";
        break;
    case 5:
        std::cout << "You win an RTX 5090! :ooooooo   \\__(^ o ^)___/\n";
        break;
    }
    return 0;
}

/*
To generate numbers within a specific custom range (e.g., 1 to 100),
you typically use the modulo operator: (rand() % range_span) + min_value.
*/