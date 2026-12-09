#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    vector<string> v{"SUN", "MOON"};
    string res;

    for (auto s : v)
        cout << (res += s, res += ".");

    cout << res;

    return 0;
}