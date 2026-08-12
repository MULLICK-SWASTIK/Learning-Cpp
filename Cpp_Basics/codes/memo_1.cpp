#include <iostream>

/*
Memory addresses
- A memory address is a location in memory where data is stored
- Memory address can be accessed with & (address-of operator)
*/

int main()
{
    std::string name = "Bro";
    int x = 4;
    bool isStudent = true;
    std::cout<<"---------------------------------------------------------------------------------\n";
    std::cout << "Address of '" << name << "' is " << &name << '\n';
    std::cout << "Address of '" << name << "' but in decimal " << (long)&name << '\n';
    std::cout<<"---------------------------------------------------------------------------------\n";
    std::cout << "Address of '" << x << "' is " << &x << '\n';
    std::cout << "Address of '" << x << "' but in decimal " << (long)&x << '\n';
    std::cout<<"---------------------------------------------------------------------------------\n";
    std::cout << "Address of '" << isStudent << "' is " << &isStudent << '\n';
    std::cout << "Address of '" << isStudent << "' but in decimal " << (long)&isStudent << '\n';
    std::cout<<"---------------------------------------------------------------------------------\n";
    return 0;
}