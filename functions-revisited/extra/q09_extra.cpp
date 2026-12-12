#include <iostream>
#include <vector>
using namespace std;

vector<int> transform(vector<int>& ref) {
    vector<int> kept;
    for (int val : ref) {
        if (val % 3 == 0) {
            kept.push_back(val++);
        }
    }
    return kept;
}

int main() {
    vector<int> v{3, 4, 6, 7};
    auto res = transform(v);
    for (int x : res) cout << x;
    for (int x : v) cout << x;
    return 0;
}