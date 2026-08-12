#include <iostream>
using namespace std;
/* namespace -> provides a solution for preventing name conflicts in large projects.
                Each entity needs a unique name. A namespace allows for indentically named entities as long as they are in
                different namespaces.

:: - This is a scope resolution operator. It is used to access a global variable when there is a local variable with the same name.
   - It is also used to define a function outside a class or to access a class's static members.
   - Also used to access a namespace's members when there is a name conflict.
*/

namespace first
{
    int x = 1;
}

namespace second
{
    int x = 2;
}

int x = 3;

int main()
{
    using namespace first; // using the first namespace
    // int x = 0;             // local variable x
    cout << "Global x: " << ::x << endl;

    cout << "First namespace x: " << first::x << endl;
    // Accessing the variable x from the first namespace using the scope resolution operator ::

    cout << "Second namespace x: " << second::x << endl;
    // Accessing the variable x from the second namespace using the scope resolution operator ::

    

    return 0;
}
/*
lines 26 & 27 - Here the local variable x will take precedence over the namespaces and global variable x.
line 28 & 33 - So, to access the global variable x or a namespace's variable, we use the scope resolution operator :: before the variable name (with namespace where applicable).
*/