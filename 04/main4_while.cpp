// Цикл while і проєктування за інваріантом (слайди 29-34)
#include <iostream>
using namespace std;

// Слайди 29, 31: піднесення до степеня
void while_power() {
    double x = 2, y = 1;
    int n = 10, i = 0;
    while (i < n) {
        y *= x;
        i += 1;
    }
    cout << "while power: " << y << '\n';
}

// Слайд 30: ділення націло
void division_invariant() {
    int m = 17, n = 5;
    int q = 0, r = m;                           // m == n*q + r
    while (r >= n) {
        r -= n;
        ++q;
    }
    cout << m << " = " << n << "*" << q << " + " << r << '\n';
}

// Слайд 32: НСД за Евклідом, інваріант: НСД(a,b) не змінюється
void gcd_euclid() {
    int a = 48, b = 18;
    while (a != b) {
        if (a > b) a -= b;
        else       b -= a;
    }
    cout << "gcd = " << a << '\n';              // ?
}

// Слайди 33-34: швидке піднесення до степеня, x^k == (x^2)^(k/2)
void fast_power() {
    double x = 2, y = 1;
    int k = 10;
    while (k > 0) {
        if (k % 2) {
            k--;
            y *= x;
        }
        else {
            k /= 2;
            x *= x;
        }
    }
    cout << "fast power: " << y << '\n';
}

int main() {
    while_power();
    division_invariant();
    gcd_euclid();
    fast_power();
    return 0;
}