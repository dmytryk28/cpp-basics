// Тотожний оператор, break, continue (слайди 4-7, 13)
#include <iostream>
#include <vector>
using namespace std;

// Слайди 4-7: порожнє тіло циклу
void empty_body() {
    int k = 0;
    while (++k > 0)
        ;                                       // тотожний оператор
    cout << "empty body: k = (hex) " << hex << k << ", (dec) " << dec << k << '\n'; // ?
}

// Слайд 13: continue переходить на наступну ітерацію
void continue_even_sum() {
    int sum = 0;
    for (int i = 1; i <= 10; ++i) {
        if (i % 2 != 0) continue;
        sum += i;
    }
    cout << "sum of evens 1..10 = " << sum << '\n';   // ?
}

// Слайд 13 break виходить із циклу
void break_search() {
    vector<int> v{3, 8, 15, 21, 40, 49};
    int found = -1;
    for (int x : v) {
        if (x % 7 == 0) {
            found = x;
            break;
        }
    }
    cout << "first multiple of 7: " << found << '\n';   // ?
}

// Слайд 13: порівняння break і continue в одному циклі
void break_continue_compare() {
    cout << "continue at 5: ";
    for (int i = 1; i <= 8; ++i) {
        if (i == 5) continue;
        cout << i << ' ';                       // ?
    }
    cout << '\n';

    cout << "break at 5:    ";
    for (int i = 1; i <= 8; ++i) {
        if (i == 5) break;
        cout << i << ' ';                       // ?
    }
    cout << '\n';
}

int main() {
    empty_body();
    //continue_even_sum();
    //break_search();
    //break_continue_compare();
    return 0;
}