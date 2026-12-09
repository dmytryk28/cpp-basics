#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    vector<string> v{"GAU", "UND"};
    string res;

    for (auto s : v)
        cout << (res += s, res += "/");

    cout << res;

    return 0;
}

/*
оператор кома у виводі та накопичення
(a, b) -> обчислити a -> вивести b
res += s -> res += роздiльник -> вивід
у кінці програма ще раз виводить підсумковий res
дивися на набір рядків, початковий res, роздільник
*/