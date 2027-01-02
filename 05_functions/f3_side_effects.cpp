// Побічні ефекти (Übung 4-5: "Funktionen ohne Seiteneffekte vorziehen")
#include <iostream>
#include <string>
#include <utility>
using namespace std;

// Приклад 1: чиста функція. Залежить лише від аргументів, нічого не змінює
int pure_sum(int a, int b) {
    return a + b;
}

// Приклад 2: побічний ефект, вивід усередині
int sum_with_output(int a, int b) {
    cout << "  (computing " << a << " + " << b << ")\n";
    return a + b;
}

// Приклад 3: побічний ефект, змінює аргумент
int sum_and_reset(int& a, int b) {
    int result = a + b;
    a = 0; // неочікувано для того, хто викликає
    return result;
}

// Приклад 4: побічний ефект тут необхідний, без нього сортування не має сенсу
// Повертає false, якщо рядки вже були впорядковані, true, якщо довелося міняти
bool sort_three_strings(string& a, string& b, string& c) {
    bool changed = false;
    if (a > b) {
        swap(a, b);
        changed = true;
    }
    if (b > c) {
        swap(b, c);
        changed = true;
    }
    if (a > b) {
        swap(a, b);
        changed = true;
    }
    return changed;
}

int main() {
    cout << "pure: " << pure_sum(2, 3) << '\n';

    cout << "with output:\n";
    int s = sum_with_output(2, 3);
    cout << "  result: " << s << '\n';

    int x = 10;
    cout << "sum_and_reset: " << sum_and_reset(x, 5) << ", x is now " << x << '\n';

    string p = "pear", q = "apple", r = "mango";
    bool changed = sort_three_strings(p, q, r);
    cout << p << ' ' << q << ' ' << r << " | changed: " << changed << '\n';
    changed = sort_three_strings(p, q, r);
    cout << p << ' ' << q << ' ' << r << " | changed: " << changed << '\n';
    return 0;
}