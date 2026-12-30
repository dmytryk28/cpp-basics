// Цикл for і цикл за діапазоном (слайди 24-28)
#include <iostream>
#include <vector>
using namespace std;

// Слайд 25: цикл вперед, y = x^n
void for_up() {
    int n = 10;
    double x = 2, y = 1;
    for (int i = 0; i < n; ++i)
        y *= x;
    cout << "for up: " << y << '\n';            // ?
}

// Слайди 26-27: у зворотному напрямку і без ініціалізації в заголовку
void for_down_and_no_init() {
    double x = 2, y = 1;
    int n = 10;
    for (int i = n; i > 0; --i)
        y *= x;
    cout << "for down: " << y << '\n';

    y = 1;
    for (; n > 0; --n)
        y *= x;
    cout << "no init:  " << y << " (n is now " << n << ")\n";
}

// Слайд 28: цикл за діапазоном
void range_for_vector() {
    vector<int> primes{2, 3, 5, 7, 11, 13, 17, 19};
    for (int p : primes)
        cout << p << ' ';
    cout << '\n';

    for (int& p : primes)
        p *= 2;
    for (const int& p : primes)
        cout << p << ' ';
    cout << '\n';
}

// Слайд 28: решето Ератосфена
void sieve() {
    const int N = 50;
    vector<bool> composite(N + 1, false);
    for (int i = 2; i * i <= N; ++i)
        if (!composite[i])
            for (int j = i * i; j <= N; j += i)
                composite[j] = true;
    
    
    for (int i = 2; i <= N; ++i)
        if (!composite[i])
            cout << i << ' ';
    cout << '\n';
}

int main() {
    for_up();
    //for_down_and_no_init();
    //range_for_vector();
    //sieve();
    return 0;
}