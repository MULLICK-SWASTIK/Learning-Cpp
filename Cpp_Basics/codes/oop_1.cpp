#include <iostream>

/*
OBJECT ORIENTED PROGRAMMING
object - a collection of attributes and methods
       - attributes are characteristics of an object
       - methods are the functions that the object can perform
       - objects can be used to mimic real world items (e.g. - Phone, Book, Dog)
       - objects are created from Class which act as "blue-prints" for corresponding object(s)
*/

typedef class Human
{
public:
    std::string name = "NAME",
                occupation = "JOBLESS";
    int age = 18;
    void eat()
    {
        std::cout << name << " is eating.\n";
    }
    void drink()
    {
        std::cout << name << " is drinking.\n";
    }
    void sleep()
    {
        std::cout << name << " is sleeping.\n";
    }
}man;

int main()
{
    Human human1{
        .name = "Carl",
        .occupation = "Student",
        .age = 28};
    human1.eat();
    human1.drink();
    human1.sleep();

    Human human2;
    human2.eat();
    human2.drink();
    human2.sleep();

    man human3;
    human3.name = "Jonah";
    human3.eat();
    human3.drink();
    human3.sleep();
    return 0;
}