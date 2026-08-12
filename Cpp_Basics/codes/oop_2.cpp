#include <iostream>

/*
constructor - this is a special method that is automatically called  when an object is instantiated
            - useful for assigning values to attributes as arguments
            - constructors are more useful in classes because data members by default are private unless declared otherwise, and only member functions are able to access the private data members
*/

typedef class Student
{
public:
    std::string name;
    double gpa;
    int age;
    // if we are setting default parameters in the constructor, then from left to right, from the point a parameter is set with a default value, the following parameters to the right must also be set with default values in order to avoid error in compilation
    Student(std::string name, double gpa = 1.0, int age = 20)
    {
        this->name = name;
        this->gpa = gpa;
        this->age = age;
    }
    void displayDetails()
    {
        std::printf("\nName: %s\nGPA: %.2f\nAge: %d\n", this->name.c_str(), this->gpa, this->age);
    }
} stud;

class Car
{
public:
    std::string make;
    std::string model;
    std::string color;
    int year;
    Car(std::string make, std::string model, std::string color, int year)
    {
        this->make = make;
        this->model = model;
        this->color = color;
        this->year = year;
    }
    void dispDetails()
    {
        std::printf("\nMake: %s\nModel: %s\nColor: %s\nYear: %d\n", this->make.c_str(), this->model.c_str(), this->color.c_str(), this->year);
    }
};

int main()
{
    Student student1("Carl", 6.7, 26);
    student1.displayDetails();

    stud student2("Franz");
    student2.displayDetails();

    Car car1("Ford", "Mustang", "Red", 2012);
    car1.dispDetails();

    Car car2("Chevrolet", "Corvette", "Blood Red", 2007);
    car2.dispDetails();
    return 0;
}