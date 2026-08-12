#include <iostream>

/*
- Iterating over arrays
- foreach loop - loop that eases the traversal over an iterable dataset
- passing an array to a function
*/
template <size_t N>
void printArray(char (&array)[N]); // pass-by-reference combined with function template to prevent array decay to pointer
// This only works with stack-allocated, fixed-sized arrays whose sizes are known at compile-time
// This will not work for dynamically allocated arrays allocated on the heap

double getTotal(double[], int);

int main()
{
    char grades[] = {'A', 'B', 'C', 'D', 'E', 'F'};
    int gradesSize = sizeof(grades) / sizeof(char);

    std::cout << "\nIterating using for loop\n";
    std::cout << "Elements in array grades - \n";
    for (int i = 0; i < gradesSize; i++)
    {
        std::printf("grades[%d] : %c\n", i, grades[i]);
    }

    std::cout << "\nIterating using foreach loop\n";
    for (char element : grades)
    {
        std::cout << element << '\n';
    }

    std::cout << "\nPassing the array to a function to iterate\n";
    printArray(grades);

    double prices[] = {2.3, 6.4, 8.7, 45.6, 5.32};
    int size = sizeof(prices) / sizeof(double);
    double total = getTotal(prices, size);
    // Arrays on passing on to functions decay to pointers, thus it is helpful in most cases to pass the size of the same along with it for safe traversal+
    std::cout << "Sum of elements in prices array: " << total << '\n';

    return 0;
}

template <size_t N>
void printArray(char (&array)[N])
{
    int arraySize = sizeof(array) / sizeof(array[0]);
    for (int i = 0; i < arraySize; i++)
    {
        std::cout << "Element at index " << i << " : " << array[i] << '\n';
    }
}

double getTotal(double priceArray[], int arrayLength)
{
    double total = 0;
    for (int i = 0; i < arrayLength; i++)
    {
        total += priceArray[i];
    }
    return total;
}

/*
NOTE
- foreach loop maybe easy to understand syntax wise, but it is less flexible than normal for loop
*/