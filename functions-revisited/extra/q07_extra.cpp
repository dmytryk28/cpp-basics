#include <iostream>
#include <string>
#include <vector>
using namespace std;

string pick(const string& s, size_t start, size_t stride) {
    string res;
    for (size_t i{start}; i < s.size(); i += stride)
        res.push_back(s[i]);
    return res;
}

int main() {
    vector<string> words{"FINE", "GOOD", "OK"};
    cout << pick(words.at(1), 2, 5);
    cout << pick(words.at(2), 0, 1);
    return 0;
}