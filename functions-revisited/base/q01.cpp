#include <iostream>
#include <vector>
using namespace std;

vector<int> f(int i) {
    return {2, i, 1};
}

int f(const vector<int>& v) {
    int sum{0};
    for (const auto& val : v)
        sum += val;
    return sum;
}

int main()
{
    vector<int> v{9, 4, 8};

    cout << f(f(f(v)));

    return 0;
}

/*
вкладені перевантаження
v -> f(v) -> int -> f(int) -> vector -> f(vector) -> int
дивись на тип на кожному кроці, бо перевантаження обирається за типом аргументу
у варіантах перевіряй формулу всередині f(int) і порядок викликів
*/