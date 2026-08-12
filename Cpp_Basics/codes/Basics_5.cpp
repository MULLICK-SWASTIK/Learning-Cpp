#include <iostream>
#include <limits>

int main(){

    /*
    cout << (insertion operator) is used to print the output to the console.
    cin >> (extraction operator) is used to take input from the user.
    */

    std::string name, x;
    std::cout << "What's your name?   ";
    std::cin >>name; /* The only problem with this way of taking string input or any input with spaces is that it only takes input up until first space
    character it detects, and leaves the rest; try it here with this input only*/
    std::cout << "Hello " << name << ", nice to meet you!" << std::endl;

    /* To take an entire line instead of a word we use getline() function from std namespace*/
    // std::getline(std::cin, x); 
    // std::getline(std::cin >> std::ws, name); // You can attach the std::ws manipulator to the getline call to skip leading whitespace, including leftover newlines.
    // Though this one didn't work here

    std::cout << "\n\\__(^~^)__/\nIf entering your full name didn't work the first time,\nthen try again...\t : ";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    //Insert cin.ignore() immediately after any cin >> operation that precedes a getline. This discards characters from the buffer until it encounters a newline. 
    std::getline(std::cin, name);
    int age;
    std::cout<<"Oh, and what's your age? ";
    std::cin>>age;
    std::cout<< "So you are " << name << ", and .... wow! \nYou are " << age << " years old! :D" << std::endl;
    return 0;
}
