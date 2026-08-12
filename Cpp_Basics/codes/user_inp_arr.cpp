#include <iostream>
#include <limits>

/*
Entering user input to arrays
*/

void printArray(std::string *, int);
void printArray(std::string *);

int main()
{
    int size, count = 0; // size we will be used to declare array while count will be used to count number elements actually entered in the array
    std::cout << "Enter the size of array: ";
    std::cin >> size;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::string cars[size + 1], temp;

    std::cout << "Enter car names - \n";
    for (int i = 0; i < size; i++)
    {
        std::cout << "Enter value or press 'q' to quit: "; // user will enter either value of their choice or q to exit data entry loop
        std::getline(std::cin, temp);
        if (temp == "q" || temp == "Q")
            break;
        cars[i] = temp;
        count++; // count incremented if value is not "q" or "Q", meaning a value is given, magnitude of variable count is (from 0 to size)
    }
    printArray(cars, count);
    printArray(cars);

    return 0;
}

void printArray(std::string *array, int size)
{
    for (int index = 0; index < size; index++)
    {
        if (index % 10 == 0)
            std::cout << '\n';
        else
            std::cout << ", ";
        std::cout << array[index];
    }
    std::cout << '\n';
}

/*
- To implement this function, the array size needs to be the (actual_size+1)
e.g. - if we user wants the array to be of size 10, then the array must be declared as array[11]
        now the user will be allowed only to work with those 10 spaces only, but the last will be reserved to be empty
- If an extra space is not reserved to be empty then the following overloaded function printArray(std::string *) will result in segmentation fault
- Several workarounds have been tried but to no avail. Thus the only solution which works, though inefficient, is to declare the array with size and +1
*/
void printArray(std::string *array)
{
    for (int index = 0; !array[index].empty(); index++)
    {
        if (index % 10 == 0)
            std::cout << '\n';
        else
            std::cout << ", ";
        std::cout << array[index];
    }
    std::cout << '\n';
}

/*
NOTE-
- It must be noted that arrays are static types, thus for a more dynamic purpose, types like vectors are more suitable
*/