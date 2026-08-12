#include <iostream>
#include <ctime>

// Rock-Paper-Scissor game

void RockPaperScissor();
char playerTurn();
char computerTurn();
void chooseWinner(char, char);
void showChoice(char);

int main()
{
    char choice = 'y';
    while (true)
    {
        if (choice != 'n' && choice != 'N' && choice != 'y' && choice != 'Y')
        {
            std::cout << "Play again? (y/n) : ";
            std::cin >> choice;
            continue;
        }
        else if (choice == 'y' || choice == 'Y')
        {
            RockPaperScissor();
            std::cout << "Play again? (y/n) : ";
            std::cin >> choice;
        }
        else
        {
            break;
        }
    }
    return 0;
}

void RockPaperScissor()
{
    char playerChoice, computerChoice;

    playerChoice = playerTurn();
    std::cout << "Your choice: ";
    showChoice(playerChoice);

    computerChoice = computerTurn();
    std::cout << "Computer's choice: ";
    showChoice(computerChoice);

    chooseWinner(playerChoice, computerChoice);

    return;
}

char playerTurn()
{
    char choice;
    std::cout << "\n****************ROCK-PAPER-SCISSOR****************\n\n";
    do
    {
        std::cout << "Choose one of the following\n";
        std::cout << "'R' for ROCK\n";
        std::cout << "'P' for PAPER\n";
        std::cout << "'S' for SCISSOR\n";
        std::cout << "Enter you choice: ";
        std::cin >> choice;
        std::cout << "\n";

    } while (choice != 'r' && choice != 'R' && choice != 'S' && choice != 's' && choice != 'p' && choice != 'P');

    return choice;
}

char computerTurn()
{
    srand(time(NULL));
    int choice = rand() % 3 + 1;
    switch (choice)
    {
    case 1:
        return 'r';
    case 2:
        return 'p';
    case 3:
        return 's';
    default:
        return 0;
    }
}

void showChoice(char choice)
{
    switch (choice)
    {
    case 'r':
    case 'R':
        std::cout << "ROCK\n";
        break;
    case 'p':
    case 'P':
        std::cout << "PAPER\n";
        break;
    case 's':
    case 'S':
        std::cout << "SCISSOR\n";
        break;
    }
}

void chooseWinner(char playerChoice, char computerChoice)
{
    switch (playerChoice)
    {
    case 'r':
    case 'R':
        if (computerChoice == 'r' || computerChoice == 'R')
        {
            std::cout << "It's a draw!\n";
            break;
        }
        else if (computerChoice == 'p' || computerChoice == 'P')
        {
            std::cout << "Computer wins!\n";
            break;
        }
        else
        {
            std::cout << "Player wins!\n";
            break;
        }

    case 'p':
    case 'P':
        if (computerChoice == 'r' || computerChoice == 'R')
        {
            std::cout << "Player wins!\n";
            break;
        }
        else if (computerChoice == 'p' || computerChoice == 'P')
        {
            std::cout << "It's a draw!\n";
            break;
        }
        else
        {
            std::cout << "Computer wins!\n";
            break;
        }
    case 's':
    case 'S':
        if (computerChoice == 'r' || computerChoice == 'R')
        {
            std::cout << "Computer wins!\n";
            break;
        }
        else if (computerChoice == 'p' || computerChoice == 'P')
        {
            std::cout << "Player wins!\n";
            break;
        }
        else
        {
            std::cout << "It's a draw!\n";
            break;
        }
    }
}
