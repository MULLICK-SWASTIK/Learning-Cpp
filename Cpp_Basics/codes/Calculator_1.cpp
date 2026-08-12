#include <iostream>
#include <cmath>
/*
Simple program for basic calculation
*/

int main()
{
    using namespace std;
    cout << "***********CALCULATOR***********" << endl;
    double number_1, number_2;
    char opr;
    cout << "Select either of the operator (+ - * / %): ";
    cin >> opr;
    cout << "Enter first number: \t";
    cin >> number_1;
    cout << "Enter second number: \t";
    cin >> number_2;
    switch (opr)
    {
    case '+':
        cout << number_1 << " " << opr << " " << number_2 << " = " << (number_1 + number_2) << endl;
        break;
    case '-':
        cout << number_1 << " " << opr << " " << number_2 << " = " << (number_1 - number_2) << endl;
        break;
    case '*':
        cout << number_1 << " " << opr << " " << number_2 << " = " << (number_1 * number_2) << endl;
        break;
    case '/':
        cout << number_1 << " " << opr << " " << number_2 << " = " << (number_1 / number_2) << endl;
        break;
    case '%':
        cout << number_1 << " " << opr << " " << number_2 << " = " << fmod(number_1, number_2) << endl;
        // % works only for integers, for floating point or double type, std::fmod() is used
        break;
    default:
        cout << "Invalid operator choice!" << endl;
        break;
    }
    return 0;
}