#include <iostream>

/*
Passing struct variables as arguments to functions
*/

struct Car
{
    std::string model = "Mustang";
    int year = 2012;
    std::string color = "Royal Blue";
};

// void printCar(const Car); // passing struct as value will cause all the member values to be copied to the members of the formal parameter of the function
void printCar(const Car &); // struct passed as reference
void paintCar(Car &);

int main()
{
    // Car car1{                // Designated initializer
    //     .model = "Mustang",
    //     .year = 2023,
    //     .color = "Red"},
    //     car2{
    //         .model = "Corvette",
    //         .year = 2006,
    //         .color = "Yellow"};
    Car car1, car2;
    car1 = {"Mustang", 2023, "Red"}; // Basic positional aggregate initialization
    car2 = {"Corvette", 2006, "Yellow"};
    std::cout << "Address of car1: " << &car1 << '\n';
    printCar(car1);
    std::cout << "\nAddress of car1: " << &car2 << '\n';
    printCar(car2);

    paintCar(car1);
    printCar(car1);
    return 0;
}

void printCar(const Car &car)
{
    std::cout << "Address of car: " << &car << '\n';
    std::printf("Model: %s\nYear: %d\nColor: %s\n", car.model.c_str(), car.year, car.color.c_str());
}

void paintCar(Car &car)
{
    std::cout << "\nEnter the color to paint your car: ";
    std::string color;
    std::cin >> color;
    car.color = color;
    std::cout << '\n';
}
