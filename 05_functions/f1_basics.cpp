// Оголошення, визначення, return, void (Übung 4, Бублик 08: слайди 5-6, 11)
#include <iostream>
#include <iomanip>
using namespace std;

// Оголошення (declaration): компілятор знає ім'я, типи параметрів і результату
int cube(int);

// Приклад 1: функція з результатом
int max_of_two(int a, int b) {
    if (a > b) return a;
    return b;
}

// Приклад 2: void, результату немає (слайд 6)
void print_price(int cents) {
    cout << "EUR " << cents / 100 << '.'
         << setfill('0') << setw(2) << cents % 100 << setfill(' ') << '\n';
}

// Приклад 3: функція-предикат, повертає bool
bool is_even(int n) {
    return n % 2 == 0;
}

/* Такий жах не пишемо:

bool is_even(int n) {
    if (n % 2 == 0) return true;
    else return false;
}
*/


// Приклад 4: cube викликається тут, а визначена нижче (є оголошення зверху)
void declaration_before_definition() {
    cout << "cube(3) = " << cube(3) << '\n';
}

// Визначення (definition): тіло функції
int cube(int x) {
    return x * x * x;
}

int main() {
    cout << "max(3, 8) = " << max_of_two(3, 8) << '\n';
    cout << "max(-5, -9) = " << max_of_two(-5, -9) << '\n';
    print_price(1250);
    print_price(305);
    cout << "is_even(10): " << is_even(10) << ", is_even(-3): " << is_even(-3) << '\n';
    declaration_before_definition();
    return 0;
}