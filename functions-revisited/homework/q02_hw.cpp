#include <iostream>
#include <vector>
using namespace std;

int f(int i) {
    return i + 5;
}

int f(const vector<int>& v) {
    int sum{0};
    for (const auto& val : v)
        sum += val;
    return sum;
}

int main()
{
    vector<int> v{7, 3, 2, 8};

    cout << f(f(v));

    return 0;
}