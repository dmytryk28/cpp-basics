#include <iostream>
#include <string>
#include <vector>
using namespace std;

string pick(const string& s, int stride) {
    string res;
    for (size_t i{0}; i < s.size(); i += stride)
        res += s.at(i);
    return res;
}

int main()
{
    vector<string> strings{"ALSERGGAU", "UNDBLAWAR", "WERWIEWAS"};

    cout << pick(strings.at(2), 2);
    cout << pick(strings.at(1), 4);

    return 0;
}

/*
вибірка за індексом та кроком
strings.at(idx) -> рядок s -> цикл i += stride -> рядок
i починається з 0 і йде поки i < s.size()
дивись на номер рядка в strings та величину кроку stride
*/