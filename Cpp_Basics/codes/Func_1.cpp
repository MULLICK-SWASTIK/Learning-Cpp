#include <iostream>

// function - a block of reusable code

using namespace std;

void happyBirthday();
void happyBirthday(string);
void happyBirthday(string, int);
string concatString(string, string);
/*
When functions are defined after the main function, then they must be at least declared before them,
since our code is evaluated in top-down manner, without function declaration compiler won't know
if there is any definition for called function respecitvely in main
*/

int i = 2; // here variable i is globally declared and defined

int main()
{
    happyBirthday();
    string birthdayPerson = "Matt";
    happyBirthday(birthdayPerson);
    int age = 26;
    happyBirthday(birthdayPerson, age);
    string fname = "Bro",
           lname = "Code";
    cout << "\n\nFull name: " << concatString(fname, lname) << '\n';
    printf("Full name: %s\n", concatString(fname, lname).c_str());
    int i = 1; // here variable i is locally declared and defined
    cout << "Local variable i : " << i << '\n';
    cout << "Global variable i : " << ::i << '\n';
    return 0;
}

void happyBirthday()
{
    cout << "Happy Birthday to you!\n";
    cout << "Happy Birthday to you!\n";
    cout << "Happy Birthday dear you!\n";
    cout << "Happy Birthday to you!\n\n";
}

void happyBirthday(string name)
{
    printf("Happy Birthday to %s!\n", name.c_str());
    printf("Happy Birthday to %s!\n", name.c_str());
    printf("Happy Birthday dear you!\n");
    printf("Happy Birthday to %s!\n\n", name.c_str());
}

void happyBirthday(string name, int age)
{
    printf("Happy Birthday to %s!\n", name.c_str());
    printf("Happy Birthday to %s!\n", name.c_str());
    printf("Happy Birthday dear you!\n");
    printf("Happy Birthday to %s!\n", name.c_str());
    cout << "Celebrating " << age << " years of happiness and more to come!\n\n";
}

string concatString(string str1, string str2)
{
    return str1 + " " + str2;
}

/*
- Here we can observe the function overloading and polymorphism concept
- Important thing to note is that functions have return types
    - void returns nothing
    - types like int, double, char, etc. mentioned before a function declaration or definition means that that function returns a value of the same type
    - another important thing to remember is that from wherever you are calling a function that returns a value, they must be compatible or else unexpected
      behaviour maybe observed in cases if not careful enough
- Global and local scope for variables must be very carefully handled, avoid global scope for variables unless it is absolutely necessary
- Scopes in program are controlled and maintained by {}
*/