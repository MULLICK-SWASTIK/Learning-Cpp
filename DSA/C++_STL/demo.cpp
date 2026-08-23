#include <bits/stdc++.h>
// using namespace std;

int main()
{
    std::vector numbers = {1, 2, 3, 4, 5};
    sort(numbers.begin(), numbers.end());

    for (int num : numbers)
    {
        std::cout << num << " ";
    }
    std::cout << '\n';
    return 0;
}