#include <iostream>

/*
overloaded constructors - multiple constructors with same name but with different parameters
                        - this allows for varying arguments when instantiating an object
*/

class Pizza
{
public:
    std::string topping1;
    std::string topping2;

    Pizza()
    {
        this->topping1 = "N/A";
        this->topping2 = "N/A";
    }
    Pizza(std::string topping1)
    {
        this->topping1 = topping1;
        this->topping2 = "N/A";
    }
    Pizza(std::string topping1, std::string topping2)
    {
        this->topping1 = topping1;
        this->topping2 = topping2;
    }
    void display()
    {
        std::cout<<"\nCurrent pizza details: \n";
        std::printf("Topping 1: %s\nTopping 2: %s\n\n", this->topping1.c_str(), this->topping2.c_str());
        std::cout<<"-------------------------------------------------------------\n";
    }
};

int main()
{
    Pizza p1("mushroom");
    Pizza p2("mushroom", "olives");
    Pizza p3;

    p1.display();
    p2.display();
    p3.display();
    return 0;
}
