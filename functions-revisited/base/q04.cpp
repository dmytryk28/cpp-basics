#include <iostream>
using namespace std;

void f(int a, int b = 9, const int& c = 8) {
    cout << a << b << c;
}

int main()
{
    int a{2}, b{6}, c{4};

    f(a);
    f(a, b, c);
    f(a, b);

    return 0;
}

/*
аргументи за замовчуванням
f(a) -> f(a, def_b, def_c)
f(a, b) -> f(a, b, def_c)
f(a, b, c) -> f(a, b, c)
дефолти підставляються справа наліво лише для пропущених аргументів
змінні з тими ж іменами в main не змінюють дефолти у функції
*/