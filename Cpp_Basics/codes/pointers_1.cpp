#include <iostream>
#include <algorithm>

/*
-pointers - variables that store the memory address of another variable
          - pointers are useful when working with memory is efficient and more prudent
- address-of operator (&)
- dereference operator (*)
- Null value - a special value that means something has no value
             - when a pointer is holding a null value, that pointer is not pointing to anything (null pointer)
- nullptr - keyword represents a null pointer literal
- nullptrs - are helpful when determining if an address was successfully assigned to a pointer or not
- When using pointer, be careful that your code is not dereferencing a nullptr or pointing to a free memory. This can cause undefined behaviour during execution.
*/

int main()
{
    std::string name = "Bro Code";
    std::string *pName = &name;
    std::cout << "Address of '" << name << "' : " << pName << '\n';
    std::cout << "Accessing value using pointer: " << *pName << '\n';
    // using only pName will return the address it holds, *pName, that is with dereference operator, it returns the value at address the pointer holds or points to

    std::string freePizzaArray[5];
    fill(freePizzaArray, freePizzaArray + std::size(freePizzaArray), "pizza");
    std::string *pFreePizzaArray = freePizzaArray;
    // std::string(*pFreePizzaArray)[] = &freePizzaArray;
    for (int i = 0; i < freePizzaArray->size(); i++)
    {
        std::cout << pFreePizzaArray[i] << '\n';
    }

    int *pointer = nullptr; // If we intend to have pointers in program like this one but don't need to initialize or define it immedialtely, it is considered a good practice to initialize them with nullptr literal
    int x = 5;
    pointer = &x; // comment or uncomment to observe the effect 
    if (pointer == nullptr)
    {
        std::cout << "No address assigned!\n";
    }
    else
    {
        std::cout << "Address assigned successfully!\n";
    }
    return 0;
}
