#include <iostream>

/*
Multidimensional arrays
*/

using namespace std;

int main()
{
    string cars[][3] = {{"Mustang", "Escape", "F-150"},
                        {"Corvette", /*"Equinox",*/ "Silverado"},
                        {"Challenger", "Durango" /*, "RAM 1500"*/}};
    int rows = sizeof(cars) / sizeof(cars[0]),
        columns = sizeof(cars[0]) / sizeof(cars[0][0]);

    for (int i = 0; i < rows; i++)
    {
        cout << i << ": ";
        for (int j = 0; j < columns; j++)
        {
            cout << j << ": " << (cars[i][j].empty() ? "<Empty>" : cars[i][j]) << "   ";
        }
        cout << '\n';
    }
    return 0;
}