#include <iostream>
using namespace std;

void f(int a, int b = 4, const int& c = 2) {
    cout << a << c << b;
}

int main()
{
    int a{8}, b{1}, c{6};

    f(a, b);
    f(a);
    f(a, b, c);

    return 0;
}