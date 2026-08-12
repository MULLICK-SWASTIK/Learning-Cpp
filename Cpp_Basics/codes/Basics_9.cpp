#include <iostream>
// #include <limits>

/*
Some useful string methods that help coding efficiently
To know more visit cplusplus.com
*/

int main()
{
    using namespace std;
    string name;
    size_t pos;

    cout << "What is your name?   ";
    // cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, name);
    if (name.empty()) // empty() returns true if the size of the string is 0, false otherwise
    {
        cout << "You didn't enter any name!\n";
    }
    else if (name.length() > 10) // length() function returns size of the string
    {
        cout << "Sorry can't display name with length more than 10 characters\n";
    }
    else
    {
        // cout << "Welcome " << name << endl;
        printf("Welcome %s\n", name.c_str()); /* for %s formatter, char* must be passed as arguement, c_str() converts the string to char*,
                                              this is needed because string type is more of a C++ object while char* is C-style string representation*/
        cout << "Number of characters in your name: " << name.length() << endl;
        cout << "Your name starts with : " << name.at(0) << "\tASCII value : " << (int)name.at(0) << endl; // at() function helps access the character at respective index mentioned as integer arguement
        /*
        if (name.find(' ') && !"\n")
        {
            cout << "Whitespace at index : " << name.find(' ') << endl;
        }
        This is an absolutely wrong implementation, never do this!!!
        */
        // find() function helps find the index at which the arguement is found in the value of respective string variable, returns npos otherwise
        if ((pos = name.find(' ')) != std::string::npos) // correct implementation
        {
            cout << "Whitespace at index : " << pos << endl;
        }

        name.erase(0, 3); // erase() function removes the characters within the mentioned index range, first_arg to last_arg-1, the second arguement is exclusive
        cout << "Your name after removal of a few characters : " << name << endl;

        name.insert(0, "@"); // insert() function takes two arguements, index as integer and string value respectively
        printf("If you had a YouTube channel, it would be like : %s\n", name.c_str());

        name.clear(); // clears the string (or container object) value but the variable still remains for future use
        printf(name.empty() ? "Seems like the name has been cleared from memory!\n" : "Yo %s\n", name.c_str());

        name = "brocode";
        printf("So this is your name now -> %s\n", name.c_str());
        name.append("@gmail.com"); // append() function adds the value passed as string arguement to the string variable value
        printf("And this will be your username -> %s\n", name.c_str());
    }
    return 0;
}

/*
In C++, the clear() function serves two distinct purposes depending on whether it is applied to input streams or standard template library (STL) containers.

Input Stream Handling For the standard input object cin, the cin.clear() function is a member of the std::istream
class used to reset error flags.  When an input operation fails (e.g., entering a string where an integer is expected),
cin enters a fail state and blocks further input. Calling cin.clear() resets these error flags, allowing the stream to accept new input.
It is typically paired with cin.ignore() to remove invalid data from the buffer.

STL Container Management For data structures like std::vector, std::set, std::list, std::string, and std::unordered_set,
clear() is a member function that removes all elements from the container, reducing its size to zero.  Key characteristics include:

Syntax: container_name.clear(); (no parameters, returns void).
Complexity: Generally linear O(N), scaling with the number of elements removed.
Iterator Validity: In containers like vector and unordered_set, calling clear() invalidates all iterators, pointers,
and references to the contained elements.
Capacity: For vector, clear() empties the content but does not guarantee a reduction in memory capacity;
the allocated memory may remain reserved for future insertions.
*/

/*
In C++, there are two distinct contexts for the find() function: the generic STL algorithm std::find and the member function std::string::find.

1. std::find (STL Algorithm)
Defined in the <algorithm> header, this searches for a specific value within a range defined by iterators (e.g., in vectors, arrays, or lists).
Syntax: std::find(first, last, value)
Return: An iterator to the first occurrence of the value, or last if not found.
Time Complexity: O(n) linear time, as it performs a sequential search.
Space Complexity: O(1).
2. std::string::find
A member function of the std::string class, used to locate the first occurrence of a substring or character.
Syntax: str.find(substring, position)
Return: The index (position) of the first match, or std::string::npos if not found.
Time Complexity: Typically O(n * m) or better depending on the implementation, where n is the string length and m is the substring length.


npos stands for "no position".  It is a static constant member of the std::string class used to indicate that a search operation (like find()) failed to locate the target substring or character.
Type: It is of type size_t.
Value: It is defined as -1. However, since size_t is an unsigned integer type, assigning -1 causes it to wrap around to the maximum possible value representable by size_t (e.g., 4294967295 on a 32-bit system or 18446744073709551615 on a 64-bit system).
Purpose: Because valid string indices range from 0 to length-1, this maximum value is guaranteed to never be a valid index. This makes it a perfect sentinel value to signal "not found."
Usage: You must always compare the result of find() against std::string::npos, never against -1 or 0.


size_t is an unsigned integer type defined in the C++ standard library (typically in <cstddef>, <string>, or <cstdio>).
Definition: It is the type returned by the sizeof operator and is guaranteed to be large enough to represent the size (in bytes) of the largest possible object on the system.
Properties:
Unsigned: It can only hold non-negative values (0, 1, 2, ...). It cannot represent negative numbers.
Platform Dependent: Its actual underlying type depends on the architecture. On a 32-bit system, it is typically a 32-bit unsigned int.  On a 64-bit system, it is typically a 64-bit unsigned long or unsigned long long.
Why use it?
Safety: It prevents negative indices, which are invalid for arrays and strings.
Portability: Using int for indexing can cause overflow errors on 64-bit systems if a container exceeds 2^31 elements. size_t automatically scales to handle the maximum memory addressable by the system.
Compatibility: Standard library functions like std::string::length(), std::vector::size(), and std::string::find() return size_t. Using size_t for your loop counters and index variables avoids compiler warnings about comparing signed (int) and unsigned (size_t) integers.
*/