#include <iostream>
using namespace std;

void f(int a, int b = 5, int c = 2) {
    cout << (a + b * c);
}

int main() {
    int a{1}, b{10}, c{20};
    f(b);
    f(a, c);
    f(a, b, c);
    return 0;
}