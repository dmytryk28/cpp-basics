#include <iostream>
#include <vector>
using namespace std;

int main()
{
    for (int i{2}, j{3}; j >= 0; ++i, --j)
        cout << ((i <= j) ? i : j + 1);

    return 0;
}