/*
 * Гіпотенуза
 * Умова: прочитайте довжини катетів a і b (в см) і виведіть гіпотенузу.
 * Спробуйте входи: 3 4 | 0 0 | -3 4 | abc | 1e200 1e200
 * Питання: чому тут hypot(a, b), а не sqrt(a*a + b*b)?
 *   Що буде з 1e200 у другому варіанті?
 */
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b;
    clog << "Legs a b (cm)? ";
    if (!(cin >> a >> b) || a < 0 || b < 0) {
        cerr << "Error: two non-negative numbers expected\n";
    }
    else {
        cout << "Hypotenuse: " << hypot(a, b) << " cm\n";
    }
}