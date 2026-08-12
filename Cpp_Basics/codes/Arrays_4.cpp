#include <iostream>

/*
Sorting an array of elements - here we are using bubble sort
*/

void printArray(int *, int);
void bubbleSort(int *, int);
void swap(int *, int *); // for call by address
void swap(int &, int &); // for call by reference

int main()
{
    int array[] = {10, 1, 9, 2, 8, 3, 7, 4, 6, 5};
    int size = sizeof(array) / sizeof(int);
    std::cout << "Array before sorting: \n";
    printArray(array, size);
    bubbleSort(array, size);
    std::cout << "\nArray after sorting: \n";
    printArray(array, size);

    return 0;
}

void printArray(int *array, int size)
{
    std::cout << "{";
    int i;
    for (i = 0; i < size - 1; i++)
    {
        std::cout << *(array + i) << ", ";
    }
    std::cout << *(array + i) << "}\n";
}

void bubbleSort(int *array, int size)
{
    int i, j;
    for (i = 0; i < size - 1; i++)
    {
        for (j = 0; j < size - i - 1; j++)
        {
            if (array[j] > array[j + 1])
            {
                swap(&array[j], &array[j + 1]); // call by address
                // swap(array[j], array[j + 1]); // call by reference
            }
        }
    }
}

// Implementing swap using call by address
void swap(int *num1, int *num2)
{
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}

// Implementing swap using call by reference
void swap(int &num1, int &num2)
{
    int temp = num1;
    num1 = num2;
    num2 = temp;
}
