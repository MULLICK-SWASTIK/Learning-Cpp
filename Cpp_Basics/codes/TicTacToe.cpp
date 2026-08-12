/*
TIC-TAC-TOE game
*/

#include <iostream>
#include <ctime>

void drawBoard(char *);
void playerMove(char *, char);
void computerMove(char *, char);
bool checkWinner(char *, char, char);
bool checkTie(char *);

int main()
{
    char spaces[9],
        player = 'X',
        computer = 'O';
    bool running = true;
    std::fill(spaces, spaces + 9, ' ');
    drawBoard(spaces);

    while (running)
    {
        playerMove(spaces, player);
        drawBoard(spaces);
        if (checkWinner(spaces, player, computer))
        {
            running = false;
            break;
        }
        else if (checkTie(spaces))
        {
            running = false;
            break;
        }
        computerMove(spaces, computer);
        drawBoard(spaces);
        if (checkWinner(spaces, player, computer))
        {
            running = false;
            break;
        }
        else if (checkTie(spaces))
        {
            running = false;
            break;
        }
    }

    return 0;
}

void drawBoard(char *spaces)
{
    std::cout << "\n     |     |     \n";
    std::cout << "  " << spaces[0] << "  |  " << spaces[1] << "  |  " << spaces[2] << "  \n";
    std::cout << "_____|_____|_____\n";
    std::cout << "     |     |     \n";
    std::cout << "  " << spaces[3] << "  |  " << spaces[4] << "  |  " << spaces[5] << "  \n";
    std::cout << "_____|_____|_____\n";
    std::cout << "     |     |     \n";
    std::cout << "  " << spaces[6] << "  |  " << spaces[7] << "  |  " << spaces[8] << "  \n";
    std::cout << "     |     |     \n\n";
}

void playerMove(char *spaces, char player)
{
    int number;
    do
    {
        std::cout << "Enter a spot to place marker (1-9): ";
        std::cin >> number;
        number--;
        if (spaces[number] == ' ')
        {
            spaces[number] = player;
            break;
        }
    } while (!number > 0 || !number < 8);
}

void computerMove(char *spaces, char computer)
{
    int number;
    srand(time(NULL));
    while (true)
    {
        number = rand() % 9;
        if (spaces[number] == ' ')
        {
            spaces[number] = computer;
            break;
        }
    }
}

bool checkWinner(char *spaces, char player, char computer)
{
    if (spaces[0] != ' ' && spaces[0] == spaces[1] && spaces[1] == spaces[2])
    {
        std::cout << "YOU " << (spaces[0] == player ? "WIN!\n" : "LOSE\n");
    }
    else if (spaces[3] != ' ' && spaces[3] == spaces[4] && spaces[4] == spaces[5])
    {
        std::cout << "YOU " << (spaces[3] == player ? "WIN!\n" : "LOSE\n");
    }
    else if (spaces[6] != ' ' && spaces[6] == spaces[7] && spaces[7] == spaces[8])
    {
        std::cout << "YOU " << (spaces[6] == player ? "WIN!\n" : "LOSE\n");
    }
    else if (spaces[0] != ' ' && spaces[0] == spaces[3] && spaces[3] == spaces[6])
    {
        std::cout << "YOU " << (spaces[0] == player ? "WIN!\n" : "LOSE\n");
    }
    else if (spaces[1] != ' ' && spaces[1] == spaces[4] && spaces[4] == spaces[7])
    {
        std::cout << "YOU " << (spaces[1] == player ? "WIN!\n" : "LOSE\n");
    }
    else if (spaces[2] != ' ' && spaces[2] == spaces[5] && spaces[5] == spaces[8])
    {
        std::cout << "YOU " << (spaces[2] == player ? "WIN!\n" : "LOSE\n");
    }
    else if (spaces[0] != ' ' && spaces[0] == spaces[4] && spaces[4] == spaces[8])
    {
        std::cout << "YOU " << (spaces[0] == player ? "WIN!\n" : "LOSE\n");
    }
    else if (spaces[3] != ' ' && spaces[3] == spaces[4] && spaces[4] == spaces[5])
    {
        std::cout << "YOU " << (spaces[3] == player ? "WIN!\n" : "LOSE\n");
    }
    else if (spaces[2] != ' ' && spaces[2] == spaces[4] && spaces[4] == spaces[6])
    {
        std::cout << "YOU " << (spaces[2] == player ? "WIN!\n" : "LOSE\n");
    }
    else
    {
        return false;
    }
    return true;
}

bool checkTie(char *spaces)
{
    for (int i = 0; i < 9; i++)
    {
        if (spaces[i] == ' ')
        {
            return false;
        }
    }
    std::cout << "IT'S A TIE!\n";
    return true;
}
