#include <iostream>

/*
Program to check credit card validity using Luhn algorithm
*/

bool LuhnAlgo(const std::string);
int splitToSingleDigit(const int);
int sumOddDigits(const std::string);
int sumEvenDigits(const std::string);
int charToDigit(const char);

int main()
{
    std::string cardNumber;
    bool evaluation;
    std::cout << "Enter card #: ";
    std::cin >> cardNumber;
    evaluation = LuhnAlgo(cardNumber);
    std::cout << cardNumber << (evaluation ? " is valid\n" : " is invalid\n");
    return 0;
}

bool LuhnAlgo(const std::string cardNumber)
{
    if ((sumEvenDigits(cardNumber) + sumOddDigits(cardNumber)) % 10 == 0)
        return true;
    return false;
}

int splitToSingleDigit(const int number)
{
    return (number % 10) + (number / 10 % 10);
    // e.g. splits 18 to -> 8 + (18/10 is 1 and 1%10 is 1 so finally 1) = 9 is returned
}

int sumOddDigits(const std::string cardNumber)
{
    int sum = 0, digit;
    for (int i = std::size(cardNumber) - 1; i >= 0; i -= 2)
    {
        digit = charToDigit(cardNumber[i]);
        sum += digit;
    }
    return sum;
}

int sumEvenDigits(const std::string cardNumber)
{
    int sum = 0, digit;
    for (int i = std::size(cardNumber) - 2; i >= 0; i -= 2)
    {
        digit = charToDigit(cardNumber[i]);
        sum += splitToSingleDigit(digit * 2);
    }
    return sum;
}

int charToDigit(const char digit)
{
    return digit - '0';
}

/*
Luhn Algorithm-
1. Double every second digit from right to left. If doubles number is two digits, split them
2. Add all single digits from step 1
3. Add all digits at odd places from right to left from original number
4. Sum results from step 2 and 3
5. If step 4 is divisible by 10, then # is valid
*/

/*
Numbers to verify Luhn's algorithm implementation---

A. Following numbers which are valid and same must be evaluated by the implementation:
49927398716
79927398713
5105105105105100
378282246310005
4111111111111111
4532015112830366
4417123456789113
4342077277183288
1234567812345670

B. Following numbers which are invalid and same must be evaluated by the implementation:
49927398717
1234567812345678
4532015112830367
5105105105105106
*/