/*
 * Digits
 * Умова: прочитайте невід'ємне ціле n. Користуючись лише / та %
 *   і циклом, виведіть кількість цифр і суму цифр. 135 2026
 */
#include <iostream>
using namespace std;

int main() {
    int n;
    clog << "Non-negative integer? ";
    if (!(cin >> n) || n < 0) {
        cerr << "Error: invalid input\n";
        return 1;
    }

    int sum = 0, count = 0;
    do {
        sum += n % 10;
        n /= 10;
        ++count;
    } while (n > 0);
    cout << "sum: " << sum << ", count: " << count << '\n';
}