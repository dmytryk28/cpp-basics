/*
 * Пастка цілочисельного ділення
 * Умова: прочитайте три цілих числа і виведіть їхнє середнє.
 *   Передбачте результат для входу "1 2 2".
 * чому другий рядок правильний, а третій ні, хоча там є static_cast<double>?
 */
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    clog << "Three integers? ";
    cin >> a >> b >> c;
    int sum = a + b + c;

    cout << "Naive:     " << sum / 3 << '\n';
    cout << "Correct:   " << sum / 3.0 << '\n';
    cout << "Too late:  " << static_cast<double>(sum / 3) << '\n';
}