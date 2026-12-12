#include <iostream>
#include <vector>
using namespace std;

int f(int i) {
    return i * 2 + 1;
}

int f(const vector<int>& v) {
    int sum{10};
    for (int val : v)
        sum -= val;
    return sum;
}

int main() {
    vector<int> v{4, 11, -2};
    cout << f(f(v));
    return 0;
}