#include <iostream>

/*
Abstraction - hiding unnecessary data from outside the class
getter - a function that makes the private attribute READABLE
setter - a function that makes the private attribute WRITABLE
*/

class Stove
{
private:
    int tempControl = 0;

public:
    Stove()
    {
        this->setTemperature(0);
    }
    Stove(int tempSet)
    {
        this->setTemperature(tempSet);
    }
    // getter function to read the private data member
    int getTemperature()
    {
        return this->tempControl;
    }
    // setter function to write on the private data member with additional code logic as required
    void setTemperature(int tempSet)
    {
        if (tempSet < 0)
        {
            this->tempControl = 0;
        }
        else if (tempSet > 10)
        {
            this->tempControl = 10;
        }
        else
        {
            this->tempControl = tempSet;
        }
    }
};

int main()
{
    Stove st;
    std::cout << "\nTemperature of stove: " << st.getTemperature() << '\n';

    st.setTemperature(-4);
    std::cout << "\nTemperature of stove: " << st.getTemperature() << '\n';

    st.setTemperature(4);
    std::cout << "\nTemperature of stove: " << st.getTemperature() << '\n';

    st.setTemperature(46);
    std::cout << "\nTemperature of stove: " << st.getTemperature() << '\n';
    
    Stove st1(8);
    std::cout << "\nTemperature of stove: " << st1.getTemperature() << '\n';

    return 0;
}
