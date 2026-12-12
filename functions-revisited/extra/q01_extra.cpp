#include <iostream>
#include <vector>
using namespace std;

vector<int> f(int x) {
    return {x, x - 1};
}

int f(const vector<int>& v) {
    return v.empty() ? 0 : v.front() + v.back();
}

int main() {
    vector<int> v{5, 9, 2};
    cout << f(f(f(v)));
    return 0;
}