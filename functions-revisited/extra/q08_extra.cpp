#include <iostream>
#include <string>
using namespace std;

int main() {
    string s{"AB"}, out;
    cout << (out += s, "X");
    cout << out << "-";
    cout << (out += "-Y", out.size());
    return 0;
}