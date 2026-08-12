#include <iostream>
using namespace std;

int main()
{
    // const keyword is used to declare a constant variable telling the compiler prevent anything from modifying it. Meaning read-only!

    // const int x = 5; // x is a constant variable
    //  x = 10; // This would cause a compilation error

    // e.g.
    const double PI = 3.14159; // PI is a constant variable, so that no one can change its value later in the program
    // PI = 3.14; // This would cause a compilation error
    double radius = 14.1;
    double circumference = 2 * PI * radius,
           area = PI * radius * radius; // Using the constant variable PI in a calculation
    // PI = 56;
    /*
Basics_2.cpp: In function ‘int main()’:
Basics_2.cpp:16:8: error: assignment of read-only variable ‘PI’
   16 |     PI = 56;
      |     ~~~^~~~

The above error message is thrown during compilation because the program attempts to assign a new value
to the constant variable PI, which is not allowed. The const keyword ensures that the value of PI
remains unchanged throughout the program, and any attempt to modify it will result in a compilation error.
    */
    cout << "For radius: " << radius << " unit(s)\nCircumference: " << circumference << " unit(s)\t\tArea: " << area << " square unit(s)" << endl;
    return 0;
}