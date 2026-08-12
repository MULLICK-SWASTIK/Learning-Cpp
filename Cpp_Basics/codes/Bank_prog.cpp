#include <iostream>
#include <iomanip>

// Bank program

void doBank();
void displayBalance(double);
double depositAmount(double);
double withdrawAmount(double);

int main()
{
    doBank();
    return 0;
}

void doBank()
{
    static double balance = 0;
    int choice;
    std::cout << "************Welcome to the Bank************\n";
    do
    {
        std::cout << "1. Show balance\n";
        std::cout << "2. Deposit amount\n";
        std::cout << "3. Withdraw amount\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        std::cin.clear();
        fflush(stdin);

        switch (choice)
        {
        case 1:
            displayBalance(balance);
            break;
        case 2:
            balance = depositAmount(balance);
            break;
        case 3:
            balance = withdrawAmount(balance);
            break;
        case 4:
            std::cout << "Thanks for visiting. See you soon!\n\n";
            break;
        default:
            std::cout << "Invalid choice! Please choose from the given list...\n\n";
            break;
        }
    } while (choice != 4);
    return;
}

void displayBalance(double balance)
{
    std::cout << "Your balance is: ₹" << std::setprecision(2) << std::fixed << balance << "\n\n";
}

double depositAmount(double balance)
{
    double amount;
    std::cout << "Enter amount to deposit: ";
    std::cin >> amount;
    if (amount <= 0)
    {
        std::cout << "Entering deposit amount less than or equal to zero (0) is not allowed.\n";
        std::cout << "Transaction failed!\n\n";
        return balance;
    }
    else
    {
        std::cout << "Transaction successful!\n\n";
        return balance + amount;
    }
}

double withdrawAmount(double balance)
{
    double amount;
    std::cout << "Enter amount to withdraw: ";
    std::cin >> amount;
    if (amount > balance)
    {
        std::cout << "You have ₹" << balance << "\n";
        std::cout << "Withdrawal amount greater than balance is not allowed.\n";
        std::cout << "Transaction failed!\n\n";
        return balance;
    }
    else
    {
        std::cout << "Transaction successful!\n\n";
        return balance - amount;
    }
}

/*
Functions in the program
- showing balance
- deposit money
- withdraw money
*/

