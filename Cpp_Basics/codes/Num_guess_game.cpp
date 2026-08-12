#include <iostream>
#include <ctime>

/*
Number guessing game
*/

int main()
{
    srand(time(NULL));
    int num, guess, tries = 0;
    num = rand() % 100 + 1;
    std::cout << "********NUMBER GUESSING GAME********\n";
    do
    {
        std::cout << "Enter your guess (1-100): ";
        std::cin >> guess;
        tries++;

        if (guess > num)
        {
            std::cout << "Guessed high! Try again...\n";
        }
        else if (guess < num)
        {
            std::cout << "Guessed low! Try again...\n";
        }
        else
        {
            std::cout << "CORRECT!\nTook you " << tries << " tries\n";
        }

    } while (guess != num);
    std::cout << "************************************\n";

    return 0;
}