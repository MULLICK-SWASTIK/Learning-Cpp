#include <iostream>

/*
Pass by reference and address
*/

void swap(std::string &, std::string &); // pass by reference
void swap(std::string *, std::string *); // pass by address

int main()
{
    std::string cup1 = "Water";
    std::string cup2 = "Mud";
    std::printf("Global(before):    cup1: %s\tcup2: %s\n", cup1.c_str(), cup2.c_str());
    swap(cup1, cup2);
    std::printf("Global(after - pass by reference):  cup1: %s\tcup2: %s\n", cup1.c_str(), cup2.c_str());
    swap(&cup1, &cup2);
    std::printf("Global(after - pass by address):  cup1: %s\tcup2: %s\n", cup1.c_str(), cup2.c_str());
    return 0;
}

void swap(std::string &x, std::string &y)
{
    // here the local variables point to the same address that actual parameters point to, meaning local variables here got the same value as actual parameters and any change to them will represent the same change to actual parameters
    std::cout << "----------------------------------------------------------------------------\n";
    std::printf("Local(before):    x: %s\ty: %s\n", x.c_str(), y.c_str());
    std::string temp = x; // temp got value at x
    x = y; // x got value at y
    y = temp; // x got value at temp
    std::printf("Local(after):    x: %s\ty: %s\n", x.c_str(), y.c_str());
    std::cout << "----------------------------------------------------------------------------\n";
    // changes will be reflected even after the control has returned just like the local variables here
}

void swap(std::string *x, std::string *y)
{
    std::cout << "----------------------------------------------------------------------------\n";
    std::printf("Local(before):    x: %s\ty: %s\n", x->c_str(), y->c_str());
    std::string temp = *x; // temp gets value at address at x
    *x = *y; // address x gets the value at address y
    *y = temp; // address y gets value at temp
    std::printf("Local(after):    x: %s\ty: %s\n", x->c_str(), y->c_str());
    std::cout << "----------------------------------------------------------------------------\n";
    // changes will be reflected even after the control has returned just like the local variables here
    // An important thing to notice here is that even though we are using pointers here to swap values, we are not actually swapping addresses, rather modifying values at those addresses
    /*
    NOT DOING THE FOLLOWING, FOLLOWING REPRESENTS SWAPPING ADDRESSES - 
    std::string *temp = x;
    x = y;
    y = temp;
    */
}
