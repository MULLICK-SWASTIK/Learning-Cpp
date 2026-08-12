#include <iostream>

/*
enum - a user defined data type that consists of paired named-integer constants
     - these are great if you have a set of potential options
*/

// enum Day
// {
//     sunday = 0,
//     monday = 1,
//     tuesday = 2,
//     wednesday = 3,
//     thursday = 4,
//     friday = 5,
//     saturday = 6
// };
enum Day
{
    sunday,
    monday,
    tuesday,
    wednesday,
    thursday,
    friday,
    saturday
};

int main()
{
    // std::string today = "sunday";
    // we can't use strings with switch-cases, here using enums will be more helpful
    Day today = sunday;
    switch (today)
    {
    case sunday:
        std::cout << "It's Sunday!\n";
        std::cout << today << '\n';
        break;
    case monday:
        std::cout << "It's Monday!\n";
        std::cout << today << '\n';
        break;
    case tuesday:
        std::cout << "It's Tuesday!\n";
        std::cout << today << '\n';
        break;
    case wednesday:
        std::cout << "It's Wednesday!\n";
        std::cout << today << '\n';
        break;
    case thursday:
        std::cout << "It's Thursday!\n";
        std::cout << today << '\n';
        break;
    case friday:
        std::cout << "It's Friday!\n";
        std::cout << today << '\n';
        break;
    case saturday:
        std::cout << "It's Saturday!\n";
        std::cout << today << '\n';
        break;
        // default:
        //     std::cout << "Invalid day!\n";
        //     break;
    }
    return 0;
}

/*
Note -  here enum works as a data type
*/