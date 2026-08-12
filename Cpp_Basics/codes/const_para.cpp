#include <iostream>

/*
const parameter - parameter that is effectively read-only code is more secure & conveys intent useful for references and pointers
*/

// void printInfo(const std::string, const int);
void printInfo(const std::string &, const int &);

int main()
{
    std::string name = "Bro Code";
    int age = 20;
    printInfo(name, age);
    // const int i; // Un-comment this statement to check the NOTE at bottom of this file
    return 0;
}

void printInfo(const std::string &name, const int &age)
{
    // If we don't want anyone to make any changes to the local variables into its scope then, using const keyword is the way to go
    // If dealing with references and pointers and we really don't want anyone to modify within the said scope, then using const keyword makes it safe
    std::cout << "Name: " << name << '\n';
    std::cout << "Age: " << age << '\n';
    // name = " "; // this line will give error when compiler tries to compile it
}

// NOTE - Important thing to remember is that we can't just declare a const variable, it must always be initialized with a value