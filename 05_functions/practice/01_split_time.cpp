/*
 * Умова: функція повертає лише одне значення, тому для кількох результатів
 * використовують параметри-посилання (див. divide_with_remainder у f2).
 * Напишіть:
 *   void split_time(int seconds, int& h, int& m, int& s)
 *       // розкладає секунди на години, хвилини, секунди
 *       // (годин може бути більше 24)
 *
 * Очікуваний вивід:
 *   3661 s = 01:01:01
 *   0 s = 00:00:00
 *   86399 s = 23:59:59
 *   100000 s = 27:46:40
 */
#include <iostream>
#include <iomanip>
using namespace std;

void split_time(int seconds, int& h, int& m, int& s);

int main() {
    for (int sec : {3661, 0, 86399, 100000}) {
        int h{0}, m{0}, s{0};
        split_time(sec, h, m, s);
        cout << sec << " s = " << setfill('0')
             << setw(2) << h << ':' << setw(2) << m << ':' << setw(2) << s
             << '\n';
    }
    return 0;
}