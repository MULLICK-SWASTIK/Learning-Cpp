#include <iostream>
#include <vector>
/*
typedef - It is a reserved keyword to create an additional name (alias) for another data type.
          It is used to make the code more readable and easier to understand.
        - New identifier for an existing data type
        - Helps with readability and maintainability of code and reduces typos
        - Use when there's a clear benefit to creating an alias for a type, especially if the type is complex or used frequently in your code.
        - Replaced with 'using' (works better with templates) in C++11 and later, but still widely used in existing codebases. So can't hurt learning it.
*/

// e.g.
// typedef std::vector<std::pair<std::string, int>> pairList_t; // pairList_t is now an alias for std::vector<std::pair<std::string, int>>
// This is complex to understand as a beginner, so let's take something easy to understand

// typedef std::string text_t; // text_t is now an alias for std::string

using text_t = std::string; // text_t is now an alias for std::string, and this is the modern way to create type aliases in C++11 and later

int main()
{
    // pairList_t myList; // Using the alias to declare a variable of type std::vector<std::pair<std::string, int>>
    std::string fistName = "John";
    text_t lastName = "Doe"; // Using the alias to declare a variable of type std::string; this is rather easy on both fingers and eyes to understand, right? :D
    std::cout << "First Name: " << fistName << "\tLast Name: " << lastName << std::endl;

    // Arithmetic operations
    /* +  -  /  *  %  ++ -- (both post and pre just like we learned in C when we studied for GATE examination) */
    int x = 10;
    int result = x + 1;
    std::cout << "Result of x + 1: " << result << std::endl;

    result += 1; // same as result = result + 1;
    std::cout << "Result of result += 1: " << result << std::endl;
    
    result++; // This only increments the value by 1
    std::cout << "Result of result++: " << result << std::endl;

    /* Similar operations can be performed with other operators too just like we do in C. */

    // Type casting
    /* Type casting is a way to convert a variable from one data type to another.
    In C++, there are several ways to perform type casting, including static_cast, dynamic_cast, const_cast, and reinterpret_cast.
    The most commonly used type casting operator is static_cast, which is used to convert between related types, such as from an int to a
    float or from a base class pointer to a derived class pointer. 
    Type casting can be useful in situations where you need to perform operations on variables of different types, but it should be used with caution, 
    as it can lead to unexpected behavior if not used correctly. */

    double PI = 3.14159;
    std::cout << "PI but I used type casting, here int value for it is : " << (int) PI << std::endl;

    return 0;
}