#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int a{5};
    cout << (a <<= 2);
    cout << (a >>= 1);
    return 0;
}