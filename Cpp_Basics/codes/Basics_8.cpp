#include <iostream>

/*
ternary operator is replacement of if...else statements and takes 3 operands -> ?:
following is the syntax for it -
condition ? (expression if true) : (expression if false)

after ternary operators, we have logical operators in this file, be very mindful of how you implement logic using these operators
due to the in-built short circuit property of logical operators
&& - Checks if both conditions are true
|| - Checks if any one of the given conditions are true
! - Complements the condition result, false becomes true and vice-versa
*/

int main()
{
    int grade = 75;

    // code with if...else statements
    std::cout << "Code 1 result:\t";
    if (grade >= 70)
        std::cout << "You did well" << std::endl;
    else
        std::cout << "Need to improve" << std::endl;

    // code with ternary operator
    std::cout << "Code 2 result:\t";
    grade >= 70 ? std::cout << "You did well" << std::endl : std::cout << "Need to improve" << std::endl;
    /*
    both ways should yield same results
    */

    // example snippet to check if a number is odd
    int number = 8;
    number % 2 == 1 ? std::printf("%d is odd\n", number) : std::printf("%d is even\n", number);
    /*OR*/
    number % 2 ? std::printf("%d is odd\n", number) : std::printf("%d is even\n", number); // since the evaluation will only become false when the variable is actually divisible by 2

    // another example using boolean variables
    bool hungry = true;
    hungry ? std::printf("Hungry\n") : std::printf("Not hungry\n");
    std::printf(hungry ? "Hungry\n" : "Not hungry\n");

    // Now examples related to logical operators
    double temperature = 26.5;
    if (temperature > 0 && temperature < 30)
        std::cout << "Temperature is good" << std::endl;
    else
        std::cout << "Temperature is bad" << std::endl;

    std::printf((temperature > 0 && temperature < 30) ? "Temperature is good\n" : "Temperature is bad\n");
    if (temperature <= 0 || temperature >= 30)
        std::cout << "Temperature is bad" << std::endl;
    else
        std::cout << "Temperature is good" << std::endl;

    std::printf((temperature <= 0 || temperature >= 30) ? "Temperature is bad\n" : "Temperature is good\n");

    bool good = true;
    std::printf(good ? "Good\n" : "Bad\n");
    std::printf(!good ? "Good\n" : "Bad\n");
    return 0;
}