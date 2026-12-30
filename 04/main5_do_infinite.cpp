// do-while, нескінченний цикл, перетворення циклів (слайди 24, 35-37)
#include <iostream>
#include <cmath>
#include <string>
using namespace std;

// Слайд 35: цикл із постумовою, корінь за Ньютоном
void do_while_newton() {
    double x = 2, eps = 1e-12;
    double s = 0.5 * x, t;
    do {
        t = s;
        s = (s + x / s) * 0.5;
    } while (std::abs(s - t) / s > eps);
    cout << "newton: " << s << "  sqrt: " << sqrt(x) << '\n';
}

// нескінченний цикл із break
void sum_until_zero() {
    int sum = 0;

    while (true) {
        int x;
        cout << "Enter number (0 to stop): ";
        if (!(cin >> x) || x == 0) {
            break;
        }
        sum += x;
    }

    cout << "Sum = " << sum << '\n';
}

// Слайд 24: що означає for ( ; ; )
void for_ever_empty_header() {
    int i = 0;
    for (;;) {                                  // порожня умова це завжди true
        if (++i == 5) break;
    }
    cout << "left for(;;) at i = " << i << '\n';
}

// Слайд 37 (вправи): виразити одні цикли через інші
void loop_conversions() {
    // for -> while
    int sum1 = 0;
    for (int i = 1; i <= 5; ++i) sum1 += i;
    int sum2 = 0, j = 1;
    while (j <= 5) {
        sum2 += j;
        ++j;
    }
    cout << "for: " << sum1 << ", while: " << sum2 << '\n';

    // while -> do-while (додатковий if, бо тіло виконується мінімум раз)
    int n = 0, count1 = 0, count2 = 0;
    while (n > 0) {
        ++count1;
        --n;
    }
    if (n > 0) {
        do {
            ++count2;
            --n;
        } while (n > 0);
    }
    cout << "n = 0: while " << count1 << " times, do-while " << count2 << " times\n";

    // do-while -> while (тіло дублюється перед циклом)
    int k = 10, c1 = 0, c2 = 0;
    do {
        ++c1;
        --k;
    } while (k > 20);
    k = 10;
    ++c2; --k;
    while (k > 20) {
        ++c2;
        --k;
    }
    cout << "do-while: " << c1 << ", while: " << c2 << '\n';

    // if -> цикл, що виконується 0 або 1 раз
    int x = 7;
    bool cond = (x > 5);
    while (cond) {
        cout << "if via loop: x > 5\n";
        cond = false;
    }
}

int main() {
    do_while_newton();
    //sum_until_zero();
    //for_ever_empty_header();
    //loop_conversions();
    return 0;
}