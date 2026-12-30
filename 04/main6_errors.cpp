// assert і блок try/catch (слайди 38-43)
#include <iostream>
#include <cassert>
using namespace std;

// Слайди 39-40: assert перевіряє інваріант
void assert_invariant() {
    int m = 17, n = 5;
    int q = 0, r = m;
    while (r >= n) {
        r -= n;
        ++q;
        assert(m == n * q + r);
    }
    cout << "invariant holds: " << m << " = " << n << "*" << q << " + " << r << '\n';
}

// Слайд 41: перевірка швидкого степеня повільним
double slowPower(double x, int n) {
    double y = 1;
    for (int i = 0; i < n; ++i) y *= x;
    return y;
}

double quickPower(double x, int n) {
    double y = 1;
    int k = n;
    while (k > 0) {
        if (k % 2) { k--; y *= x; }
        else       { k /= 2; x *= x; }
    }
    return y;
}

void assert_quick_power() {
    double x = 3;
    int n = 10;
    double y = quickPower(x, n);
    assert(y == slowPower(x, n));
    cout << "quickPower(3, 10) = " << y << " (checked by assert)\n";
}

// Слайди 42-43: try / throw / catch
void try_catch_negative() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    try {
        if (n < 0) throw n;
        cout << "Square = " << n * n << '\n';
    }
    catch (int bad) {
        cout << "Negative number is not allowed: " << bad << '\n';
    }
}

int main() {
    assert_invariant();
    assert_quick_power();
    try_catch_negative();
    return 0;
}