#include <iostream>
using namespace std;

void f(int a, const int& b = 7, int c = 5) {
    cout << a << b << c;
}

int main()
{
    int a{1}, b{3}, c{9};

    f(a);
    f(a, b, c);
    f(a, b);

    return 0;
}