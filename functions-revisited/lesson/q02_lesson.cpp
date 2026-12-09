#include <iostream>
#include <vector>
using namespace std;

int f(int i) {
    return i * 3;
}

int f(const vector<int>& v) {
    int sum{0};
    for (const auto& val : v)
        sum += val;
    return sum;
}

int main()
{
    vector<int> v{2, 4, 4, 1};

    cout << f(f(v));

    return 0;
}