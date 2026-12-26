/*
 * Largest even number
 * Умова: читайте цілі числа до EOF. Виведіть найбільше ПАРНЕ з них.
 *   Якщо парних не було, виведіть повідомлення про це.
 */
#include <iostream>
using namespace std;

int main() {
    int x, best = 1;
    while (cin >> x) {
        if (x % 2 != 0) continue;
        if (best == 1 || x > best) {
            best = x;
        }
    }
    if (best == 1) {
        cout << "No even numbers\n";
    }
    else cout << best;
}