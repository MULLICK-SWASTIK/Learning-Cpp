#include <iostream>
#include <cmath>

int main()
{
    using namespace std;
    cout << "Calculating Hypotenuse of right andgled triangle with sides - a (normal to base), b (base) and c (hypotenuse)--" << endl;
    double a, b, c;
    cout << "Enter measurement of side a(normal to base): "; cin >> a;
    cout << "Enter measurement of side b(base): "; cin >> b;
    c = sqrt(pow(a, 2) + pow(b, 2));
    cout << "Measurement of corresponding c(hypotenuse) : " << c << " unit(s)" << endl;
    return 0;
}
