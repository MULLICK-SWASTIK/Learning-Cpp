#include <iostream>

/*
Loop Control Statements
*/

int main()
{
    using namespace std;
    string name;

    // 1. while loop - this is an entry controlled loop, meaning before executing the code block repeatedly every time, the condition must satisfy, otherwise on failing the condition control exits the loop
    while (name.empty())
    {
        cout << "Enter your name : ";
        getline(cin, name);
    }
    cout << "Hello " << name << endl;

    // 2. do-while loop - this is an exit controlled loop, meaning the code block will be executed at least once, and the condition will be checked at exit where if true, then only the code block shall repeat, else the control will exit the loop
    int number;

    /*cout << "Enter a positive number: ";
    cin >> number;
    while (number < 0)
    {
        cout << "Enter a positive number: ";
        cin >> number;
    }
    In this example, we might be able to implement our logic of getting a positive number on repeated entry of negative number, but we are repeating
    a few lines of code; hence it is safe to assume that there can a better way to implement the same with do-while loop*/
    do
    {
        cout << "Enter a positive number: ";
        cin >> number;
    } while (number < 0);
    cout << "The number is " << number << endl;

    /*
    Exact logic implemented with less line of code efficiently
    *******An important thing to note here is, we as coders only implement while or do-loops when a specific block must run for unspecified amount of
    times to get the job done, next will see for-loop, which we use only when we know about the number of iterations the loop must execute

    Otherwise we can use any loop we want at any point of time, but to code efficiently it is important to know which loop to use as per requirement
    for efficient coding and easy debugging, pure and clear logic with better and simple readability allows that
    */

    // 3. for loop - as with any loop, we must be careful with the values and conditions we use for loop iterations to not push the code to get stuck in infinite loops by mistake on execution
    for (int index = 0; index < 10; index++)
    {
        cout << index << endl;
    }
    /*
    as per this example, - index can also be declared outside the loop or where it already is
                         - careful of the upper and lower bounds for index and make sure to modify the update statement according to it
    */

    // 4. break and continue
    /*
    break - this statement helps in breaking out of the most recent or innermost loop (this will be more clear when we use nested loops)
    continue - this statement helps to skips the current iteration and jumps to the start of next iteration
    */

    printf("\n\n--Starting loop for understanding break--\n");
    int i;
    for (i = 0; i < 10; i++)
    {
        if (i > 6)
            break;
        else
            printf("%d\n", i);
    }
    printf("Value of 'i' at the end first loop: %d\n", i); // The loop stops at i=7
    printf("\n\n--Starting loop for understanding continue--\n");
    for (i = 0; i < 10; i++)
    {
        if (i > 6)
            continue;
        else
            printf("%d\n", i);
    }
    printf("Value of 'i' at the end second loop: %d\n", i); // The entire loop executes, but here for values greater than 6 the loop can't print anything because continue skips the rest of the block to jump to next iteration of the loop
    return 0;
}