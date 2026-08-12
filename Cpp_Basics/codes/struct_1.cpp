#include <iostream>

/*
struct - A structure that group related variables under one name
       - struct can contain many different data types (strings, int, double, bool, etc.)
       - variables in a struct are known as "members"
       - members can be accessed with '.' -> "Class member access operator"
*/

struct student // 'student' is like a data type
{
    std::string name;
    double gpa;
    bool enrolled = true; // this member has a default value, meaning even if any variable of this struct doesn't defines this member, it will have this default value the moment it is declared
};

int main()
{
    student student1;
    // student1.name = "Naresh";
    // student1.gpa = 6.7;
    // student1.enrolled = true;
    student1 = {"Naresh", 6.7, true};
    std::cout << student1.name << '\n';
    std::cout << student1.gpa << '\n';
    student1.enrolled ? std::cout << "true\n" : std::cout << "false\n";
    std::cout << sizeof(student1) << '\n';
    std::cout << sizeof(student1.name) << '\n';
    std::cout << sizeof(student1.gpa) << '\n';
    std::cout << sizeof(student1.enrolled) << '\n';
    std::cout<<(long unsigned)&student1<<'\n';
    return 0;
}