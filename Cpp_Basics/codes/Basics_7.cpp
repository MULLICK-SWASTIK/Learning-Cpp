#include <iostream>
#include <limits>

/*
->Control statements

if (condition) {statement(s);}
-> if the condition is true, then statement(s) enclosed by the control block executes, and they are skipped if the condition is false

if (condition) {statement(s);}
else {statement(s);}
-> same as before, but if the condition is false then statement(s) in else block will get execute

if (condition) {statement(s);}
else if (condition) {statement(s);}
.
.
.
else if (condition) {statement(s);}
else {statement(s);}
->same as the previous ones, but every next condition will be check only if previous ones resulted as false and only the block with
  true condition result gets executed, and if all condtions fails, then the else block at the end gets executed

*/

int main()
{
    using namespace std;

    cout << "This is a party for adults....\nHow old are you? ";
    int age;
    cin >> age;
    if (age <= 0)
        cout << "What?! you operating from your old man's balls or something?" << endl;
    else if (age > 0 && age <= 13)
        cout << "Come on kid, You haven't even hit puberty yet!" << endl;
    else if (age > 13 && age <= 17)
        cout << "Woah! woah! You are too young to get in here! Sorry kid, can't let you in... :(" << endl;
    else if (age > 17 && age < 24)
    {
        cout << "Are we going to have a problem if anyone finds out you are here? (Yes/No)";
        // cin.ignore(numeric_limits<streamsize>::max(), '\n');
        char answer;
        cin >> answer;
        if (answer == 'Y' || answer == 'y')
            cout << "Nah bro, don't want trouble here! Find some place else to go...!" << endl;
        else if (answer == 'N' || answer == 'n')
            cout << "Alright, I'll let you in, but any hint of trouble and you better not show your face again!" << endl;
        else
            cout << "Sorry man, no can do :(" << endl;
    }
    else if (age >= 32)
        cout << "Sorry, but old people are not allowed in the party. :)" << endl;
    else
        cout << "Yeeeeeaahhh! Welcome to the party bosss! Enjoy! :D :Ooooooooh" << endl;

    /*
    This way of checking conditions and executing program may get tough to navigate through in big projects
    To handle this we use switch(cond){case(s);}
    The following code exhibits how to implement it
    One of the biggest pros of switch statements is that the code is highly readable
    */

    double marks;
    cout << "\n\n\nEnter your marks:\t";
    // cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin >> marks;
    switch ((int)marks)
    {
    case 0 ... 39:          // this is an example of checking for a value in a range of, here, 0 to 39 and both the mentioned values are inclusive
        cout << "F : Fail\nSorry, better luck next time!" << endl;
        break;
    case 40 ... 49:         // make sure that in all the cases that value that you mention is not duplicated, meaning each case must be unique, whether a single value or a range that you mention
        cout << "E : Needs sincere improvement" << endl;
        break;
    case 50 ... 59:
        cout << "D : Good, but it can be even better!" << endl;
        break;
    case 60 ... 74:
        cout << "C : Very good, You are on the right track!" << endl;
        break;
    case 75 ... 89:
        cout << "B : Excellent, you are on your way to the top" << endl;
        break;
    case 90 ... 100:
        cout << "A : Outstanding, and keep up the hard work!" << endl;
        break;
    default:
        cout << "Sorry, but next time enter a valid marks within the range of 0 to 100 in order to get an equivalent grade!" << endl;
        break;
    }
    /*
    If you forget to mention the 'break' statement, then the next cases will execute until next break statement is found; and the 'default' case is totally optional
    works just like any other case statement but the catch is, it is executed only when none of the mentioned cases are a match with the switch condition, somewhat
    like the 'else' in "if...else if...else" statements
    */
    return 0;
}