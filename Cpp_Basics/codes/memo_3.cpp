#include <iostream>

/*
Dynamic memory - Memory that is allocated after the program is compiled and running.
               - Use the 'new' operator to allocate memory in the heap rather than the stack.
               - Useful when we don't know how much memory we will need. Makes our programs more flexible, especially when accepting user input.
*/

int main()
{
    int *pNum = NULL; // it is a good practice to initialize a pointer to NULL if we don't know what address it should point to
    pNum = new int;   // this statement tells the compiler during runtime to allocate memory in heap rather than stack
    *pNum = 21;       // assigned value using dereference operator
    std::printf("%lu address holds the value %d\n", (long unsigned)pNum, *pNum);
    std::cout << std::showbase << pNum << " address holds the value " << *pNum << '\n';
    // std::cout << "Value of " << *pNum << " in hex: " << std::hex << std::uppercase << *pNum << '\n';

    // since standard C++ doesn't have a garbage collector, thus entire memory management relies on the programmer and therefore any dynamically allocated memory during runtime must be deleted. It's a good practice to do so.
    delete pNum; // not deallocating the memory properly may cause memory leak, and we don't want that!

    // Dynamic memory with array
    char *pGrades = NULL;
    int size;
    std::cout << "How many distinct grades to enter? ";
    std::cin >> size;
    pGrades = new char[size];
    for (int i = 0; i < size; i++)
    {
        std::cout << "Enter grade #" << i + 1 << ": ";
        std::cin >> pGrades[i];
    } // loop for data entry

    for (int i = 0; i < size; i++)
    {
        std::cout << pGrades[i] << '\t';
    } // loop for showing data in array
    std::cout << '\n';

    delete[] pGrades; // deallocating the memory assigned for the array
    return 0;
}
