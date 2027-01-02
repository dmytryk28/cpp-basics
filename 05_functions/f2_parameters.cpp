// Параметри: значення, &, const & (Übung 4-5, Бублик 09: слайди 3-9, 28)
#include <iostream>
#include <string>
using namespace std;

// Приклад 1: параметри-значення, функція працює з КОПІЯМИ
void swap_by_value(int x, int y) {
    int z = x;
    x = y;
    y = z;
    cout << "  inside:  " << x << ", " << y << '\n';
}

// Приклад 2: посилання, функція працює з ОРИГІНАЛАМИ
void swap_by_ref(int& x, int& y) {
    int z = x;
    x = y;
    y = z;
    cout << "  inside:  " << x << ", " << y << '\n';
}

// Приклад 3: вихідні параметри, бо return повертає лише одне значення
void divide_with_remainder(int a, int b, int& quotient, int& remainder) {
    quotient = a / b;
    remainder = a % b;
}

// Приклад 4: одна й та сама дія з рядком трьома способами
void shout_copy(string s) { // змінює копію
    s += "!!!"; // ця зміна не має сенсу
}
void shout_ref(string& s) { // змінює оригінал
    s += "!!!";
}
size_t length_const_ref(const string& s) { // читати можна, копії немає
    // s += "!";   // ПОМИЛКА КОМПІЛЯЦІЇ: const & не дозволяє змінювати
    return s.size();
}

int main() {
    int a = 1, b = 2;
    cout << "by value:\n";
    swap_by_value(a, b);
    cout << "  outside: " << a << ", " << b << '\n';

    cout << "by reference:\n";
    swap_by_ref(a, b);
    cout << "  outside: " << a << ", " << b << '\n';

    int q, r;
    divide_with_remainder(17, 5, q, r);
    cout << "17 / 5 = " << q << " remainder " << r << '\n';

    string s = "hello";
    shout_copy(s);
    cout << "after copy version: " << s << '\n';
    shout_ref(s);
    cout << "after ref version:  " << s << '\n';
    cout << "length via const&:  " << length_const_ref(s) << '\n';
    return 0;
}