#include <iostream>
#include <vector>
using namespace std;

vector<int> f(int i) {
    return {i, 2, i};
}

int f(const vector<int>& v) {
    int sum{0};
    for (const auto& val : v)
        sum += val;
    return sum;
}

int main()
{
    vector<int> v{2, 5, 3};

    cout << f(f(f(v)));

    return 0;
}