#include <iostream>
#include <vector>
using namespace std;

int f(int i) {
    return i * 2;
}

int f(const vector<int>& v) {
    int sum{0};
    for (const auto& val : v)
        sum += val;
    return sum;
}

int main()
{
    vector<int> v{9, 5, 5, 8, 5};

    cout << f(f(v));

    return 0;
}

/*
вектор у скаляр
v -> f(v) -> сума -> f(сума) -> результат
спочатку рахується значення по вектору, потім воно йде в скалярну функцію
*/