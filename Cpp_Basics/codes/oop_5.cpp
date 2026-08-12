#include <iostream>

/*
inheritance - A class can receive attributes and methods from another class
            - children classes inherit from Parent class
            - this helps to reuse similar code found within multiple classes
*/

class Animal
{
protected:
    bool alive = true;

public:
    void eat()
    {
        std::cout << "\nThis animal is eating\n";
    }
    void sound();
    void kill()
    {
        this->alive = false;
    }
    void revive()
    {
        this->alive = true;
    }
    bool isAlive()
    {
        return this->alive;
    }
};

class Dog : public Animal
{
public:
    void sound()
    {
        std::cout << "\nWoof Woof!\n";
    }
    void eat()
    {
        std::cout << "\nNom Nom Nom!\n";
    }
};

class Cat : public Animal
{
public:
    void sound()
    {
        std::cout << "\nMeow!\n";
    }
};

int main()
{
    Dog dog1;
    std::cout << std::boolalpha << dog1.isAlive() << '\n';
    dog1.sound();
    Cat cat1;
    std::cout << std::boolalpha << cat1.isAlive() << '\n';
    cat1.sound();

    dog1.kill();
    std::cout << std::boolalpha << dog1.isAlive() << '\n';
    dog1.revive();
    std::cout << std::boolalpha << dog1.isAlive() << '\n';

    dog1.eat();
    dog1.Animal::eat();
    return 0;
}

/*
NOTE - for relative comprehensive understanding of access modifiers refer 'access_modifier_matrix.png'
*/