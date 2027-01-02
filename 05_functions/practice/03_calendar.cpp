/*
 * Календар
 *
 * Умова: реалізуйте чотири функції. Заготовки вже є нижче, замініть
 * заглушки справжнім кодом. Функції мають викликати одна одну.
 *
 *   bool is_leap(int year)
 *       // рік високосний, якщо ділиться на 4, АЛЕ не ділиться на 100,
 *       // крім випадку, коли ділиться на 400 (2000 так, 1900 ні)
 *   int days_in_month(int month, int year)
 *       // кількість днів (28/29/30/31); для місяця поза 1..12 поверніть 0
 *   bool is_valid_date(int day, int month, int year)
 *       // дата існує: місяць 1..12, день від 1 до days_in_month
 *   int day_of_year(int day, int month, int year)
 *       // номер дня в році (1 січня це 1); для неіснуючої дати поверніть -1
 *
 * Підказка: у days_in_month зручний switch: 4, 6, 9, 11 це 30 днів,
 *   2 це 28 або 29, решта 31.
 *
 * Очікуваний вивід:
 *   leap: 2000 1, 1900 0, 2024 1, 2023 0
 *   days: Feb 2024 = 29, Feb 2023 = 28, Apr 2023 = 30, month 13 = 0
 *   valid: 29.2.2024 1, 29.2.2023 0, 31.4.2023 0, 0.1.2023 0
 *   day of year: 1.1.2023 = 1, 31.12.2023 = 365, 31.12.2024 = 366
 *   day of year: 1.3.2024 = 61, 1.3.2023 = 60, 30.2.2023 = -1
 */
#include <iostream>
using namespace std;

// Заготовки

bool is_leap(int year) {
    return false;                               // TODO
}

int days_in_month(int month, int year) {
    return 0;                                   // TODO
}

bool is_valid_date(int day, int month, int year) {
    return false;                               // TODO
}

int day_of_year(int day, int month, int year) {
    return -1;                                  // TODO
}

int main() {
    cout << "leap:";
    for (int y : {2000, 1900, 2024, 2023}) cout << ' ' << y << ' ' << is_leap(y) << (y == 2023 ? "" : ",");
    cout << '\n';

    cout << "days: Feb 2024 = " << days_in_month(2, 2024)
         << ", Feb 2023 = " << days_in_month(2, 2023)
         << ", Apr 2023 = " << days_in_month(4, 2023)
         << ", month 13 = " << days_in_month(13, 2023) << '\n';

    cout << "valid: 29.2.2024 " << is_valid_date(29, 2, 2024)
         << ", 29.2.2023 " << is_valid_date(29, 2, 2023)
         << ", 31.4.2023 " << is_valid_date(31, 4, 2023)
         << ", 0.1.2023 " << is_valid_date(0, 1, 2023) << '\n';

    cout << "day of year: 1.1.2023 = " << day_of_year(1, 1, 2023)
         << ", 31.12.2023 = " << day_of_year(31, 12, 2023)
         << ", 31.12.2024 = " << day_of_year(31, 12, 2024) << '\n';
    cout << "day of year: 1.3.2024 = " << day_of_year(1, 3, 2024)
         << ", 1.3.2023 = " << day_of_year(1, 3, 2023)
         << ", 30.2.2023 = " << day_of_year(30, 2, 2023) << '\n';
    return 0;
}