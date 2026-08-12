#include <iostream>
#include <limits>

/*
Searching an array for an element - here we used linear search
*/

int searchAlgo(int *, int, int);
int searchAlgo(std::string *, int, std::string);

int main()
{
    // 1. searching an array of integer
    int numArray[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int arraySize = std::size(numArray);
    std::cout << "\nEnter element to find its index: ";
    int elementIndex;
    int element;
    std::cin >> element;
    elementIndex = searchAlgo(numArray, arraySize, element);
    if (elementIndex != -1)
    {
        std::cout << "Element found at index: " << elementIndex << '\n';
    }
    else
    {
        std::cout << "Element not found!" << '\n';
    }

    // 2. searching an array of string
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::string foodList[] = {"Pizza", "Burger", "Burrito"};
    std::string foodName;
    arraySize = std::size(foodList);
    std::cout << "\nEnter food name: ";
    std::getline(std::cin, foodName);
    int foodMatch = searchAlgo(foodList, arraySize, foodName);
    if (foodMatch != -1)
    {
        std::printf("Possible match for '%s' found at index: %d\n", foodName.c_str(), foodMatch);
    }
    else
    {
        std::cout << "No possible matches found for '" << foodName << "'!\n";
    }
    return 0;
}

// optimized version for string array with case sensitivity
int searchAlgo(std::string *array, int arraySize, std::string name)
{
    int index;
    for (index = 0; index < arraySize; index++)
    {
        if (array[index] == name)
        {
            return index;
        }
    }
    return -1;
}

// optimized version for integer array
int searchAlgo(int *array, int arraySize, int element)
{
    int i;
    for (i = 0; i < arraySize; i++)
    {
        if (array[i] == element)
            return i;
    }
    return -1;
}

// int searchAlgo(int *array, int arraySize, int element)
// {
//     int i;
//     if (arraySize == 0)
//         return -1;
//     else
//     {
//         for (i = 0; i < arraySize; i++)
//         {
//             if (array[i] == element)
//                 break;
//             else
//                 continue;
//         }
//         if (i >= arraySize)
//             return -1;
//         return i;
//     }
// }
