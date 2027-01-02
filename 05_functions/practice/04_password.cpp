/*
 * Оцінка надійності пароля
 *
 * Умова: напишіть функцію, яка оцінює пароль від 0 до 4 балів.
 *   По 1 балу за кожну ознаку:
 *     - довжина не менше 8 символів;
 *     - є хоча б одна цифра;
 *     - є хоча б одна велика латинська літера;
 *     - є хоча б один символ, що не є ні літерою, ні цифрою (наприклад ! $ #).
 *
 *   Основна функція вже оголошена нижче. Розбийте її роботу на допоміжні
 *   функції самостійно: придумайте їм імена й сигнатури (рядок передавайте
 *   за const string&, бо змінювати його не треба). Допоміжні функції мають
 *   бути "чистими".
 *
 * Підказки: у <cctype> є isdigit (є цифрою), isupper (у верх. регістрі),
 *   isalnum (є цифрою або буквою). Викликайте їх так:
 *   isdigit(static_cast<unsigned char>(c)).
 *
 *
 * Очікуваний вивід:
 *   "" -> 0
 *   abc -> 0
 *   abcdefgh -> 1
 *   12345678 -> 2
 *   Password -> 2
 *   P4$s -> 3
 *   Passw0rd -> 3
 *   Passw0rd! -> 4
 */
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Допоміжні функції (ваш код) пишіть тут, над password_strength.


int password_strength(const string& password) {
    return 0;                                   // TODO
}

int main() {
    for (const char* p : {"", "abc", "abcdefgh", "12345678",
                          "Password", "P4$s", "Passw0rd", "Passw0rd!"})
        cout << '"' << p << "\" -> " << password_strength(p) << '\n';
    return 0;
}