#include <iostream>

/*
Simple program to convert temperature celcius to fahrenheit and vice-versa.
Formula -> F= (9/5)*C + 32
*/

int main()
{
    double temp;
    char unit;
    using namespace std;
    cout << "***************Temperature conversion***************\n";
    cout << "Enter temperature magnitude\t: ";
    cin >> temp;
    cout << "\nC - Celcius\nF - Fahrenheit\nEnter unit\t: ";
    cin >> unit;
    switch (unit)
    {
    case 'f':
    case 'F':
        printf("\nTemperature in Celcius -> %.2f°C\n", (temp - 32) * 5.0 / 9.0);
        break;
    case 'c':
    case 'C':
        printf("\nTemperature in Fahrenheit -> %.2f°F\n", (9.0 / 5.0) * temp + 32);
        break;
    default:
        cout << "Invalid unit input! Ending program...\n";
        exit;
    }
    return 0;
}

/*
when using if...else statements and checking for which character is passed as input, following is the equivalent of the switch statements used

if (unit == 'F' || unit =='f') statement(s);
else if (unit == 'C' || unit =='c') statement(s);
else statement(s);
*/