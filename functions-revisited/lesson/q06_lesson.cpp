#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int a{3};
    cout << (a <<= 3);
    cout << (a >>= 2);
    return 0;
}