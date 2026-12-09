#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> change(vector<int>& ref) {
    vector<int> res;

    for (auto val : ref)
        if (val % 2 == 0)
            res.push_back(val++);

    return res;
}

int main()
{
    vector<int> v{20, 52, 63, 96, 76};

    for (const auto& val : change(v))
        cout << val;

    for (const auto& val : v)
        cout << val;

    return 0;
}

/*
посилання на контейнер, цикл та інкремент
for (auto x : ref) -> x є копією, ref не змінюється
for (auto& x : ref) -> x - reference, зміни міняють ref
val++ -> взяти val, потім val + 1
++val -> спочатку val + 1, потім взяти
*/