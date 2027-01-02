// Розбиття задачі на функції (Übung 3-4, Бублик 08)
#include <iostream>
#include <string>
using namespace std;

// Приклад 1: чиста функція, без вводу і виводу
bool is_prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= n / i; ++i)  // достатньо дільників до кореня
        if (n % i == 0) return false;
    return true;
}

// Приклад 2: ввід винесено в окрему функцію. Тут побічні ефекти зібрані в одному місці
// Підказка йде в clog, результат читання в &-параметр, успіх повертається як bool
bool read_number(const string& prompt, int& n) {
    clog << prompt;
    if (cin >> n) return true;
    return false;
}

// Приклад 3: використовує дві попередні функції
// Повертає найбільше просте число з вводу або -1, якщо простих не було
int largest_prime_until_eof() {
    int n, best = -1;
    while (read_number("Number? ", n))
        if (is_prime(n) && n > best)
            best = n;
    return best;
}

// Приклад 4: функція викликає іншу функцію. Найменше просте число, більше за n
int next_prime(int n) {
    do {
        ++n;
    } while (!is_prime(n));
    return n;
}

int main() {
    for (int n : {1, 2, 15, 17, 97, 100})
        cout << n << (is_prime(n) ? " is" : " is not") << " prime\n";

    cout << "next prime after 100: " << next_prime(100) << '\n';
    cout << "next prime after 13:  " << next_prime(13) << '\n';

    int best = largest_prime_until_eof();
    if (best == -1) cout << "no primes entered\n";
    else cout << "largest prime: " << best << '\n';
    return 0;
}