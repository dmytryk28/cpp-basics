/*
 * Muffins
 * Умова: на день народження ви хочете пригостити родичів мафінами.
 *   На одному деку випікається 12 мафінів. Прочитайте кількість людей
 *   і виведіть, скільки дек потрібно спекти і скільки мафінів залишиться,
 *   якщо кожна людина має отримати по два мафіни.
 * Приклад (вхід виділено): Persons? 20
 *   You must bake 4 trays.
 *   8 muffins are left over.
 * Питання: (1) чому нам не підходить просто persons * 2 / 12?
 *   (2) що буде для 0 людей і для 6 людей (рівно одне деко)?
 *   (3) як змінити програму, щоб кількість мафінів на людину
 *   і розмір дека теж вводились з клавіатури?
 */
#include <iostream>
using namespace std;

int main() {
    int persons;
    clog << "Persons? ";
    if (!(cin >> persons) || persons < 0) {
        cerr << "Error: non-negative integer expected\n";
        return 1;
    }

    const int perPerson = 2;
    const int perTray = 12;

    int needed = persons * perPerson;
    int trays = (needed + perTray - 1) / perTray;
    int leftOver = trays * perTray - needed;

    cout << "You must bake " << trays << " trays.\n" << leftOver << " muffins are left over.\n";
    return 0;
}