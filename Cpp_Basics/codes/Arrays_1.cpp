#include <iostream>

/*
Array - a data structure that can hold multiple values of same type and these values are accessed by index numbers
sizeof() - determines the size in bytes of a: variable, data type, class, objects, etc.
*/

int main()
{
    using namespace std;
    string car = "Corvette";
    // car can hold only one string value

    string cars[] = {"Corvette", "Mustang", "Mazda"};
    // cars is an array of values and being string type, it can hold multiple string values

    cout << car << '\n';
    cout << cars << '\n';    // Trying to print like this won't work because here we are printing the base address of the array
    cout << cars[0] << '\n'; // To access an element and print it, we must specifically mention it using the index number

    cars[0] = "Volvo";
    cout << cars[0] << '\n';
    cout << std::size(cars) << '\n';                // To find the length of the array, size function in std namespace offers a helpful way
    cout << sizeof(cars) / sizeof(cars[0]) << " elements\n"; // using sizeof operator also, length of an array can be found
    /*
    cars have 3 string values, since each is of 32 bytes, thus entire array will be of 32*3 = 96 bytes
    the formula ->   sizeof(cars) / sizeof(cars[0]) means sizeof(cars) is 96 bytes, sizeof(cars[0]) is 32 bytes, 
                     thus the arithmetic stands 96/32 = 3 -- which is exactly the length of the array or the number of elements the array holds
    */

    for (int i = 0; i < size(cars); i++)
    {
        cout << cars[i] << '\n';
    }

    for (int i = 0; i < (sizeof(cars) / sizeof(cars[0])); i++)
    {
        cout << cars[i] << '\n';
    }

    double cgpa = 8.98;
    cout << sizeof(cgpa) << " byte(s)\n";   // passing an identifier as parameter to the sizeof operator returns the number of bytes it is allowed to store the value
    cout << sizeof(double) << " byte(s)\n"; // sizeof operator can have a data type name as identifier too
    cout << sizeof(string) << " byte(s)\n";
    cout << sizeof(bool) << " byte(s)\n";
    cout << sizeof(char) << " byte(s)\n";
    cout << sizeof(int) << " byte(s)\n";
    cout << sizeof(float) << " byte(s)\n";

    char grades[] = {'A', 'B', 'C', 'D', 'E', 'F'};
    cout << sizeof(grades) << " byte(s)\n";

    return 0;
}