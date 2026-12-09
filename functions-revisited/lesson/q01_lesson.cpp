#include <iostream>
#include <vector>
using namespace std;

vector<int> f(int i) {
    return {3, 2, i + 1};
}

int f(const vector<int>& v) {
    int prod{1};
    for (const auto& val : v)
        prod *= val;
    return prod;
}

int main()
{
    vector<int> v{2, 1, 4};

    cout << f(f(f(v)));

    return 0;
}