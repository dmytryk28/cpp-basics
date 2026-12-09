#include <iostream>
#include <vector>
using namespace std;

int main()
{
    for (int i{0}, j{6}; i < 5; ++i, --j)
        cout << ((i > j) ? i + j : j);

    return 0;
}