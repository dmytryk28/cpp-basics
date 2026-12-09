#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    vector<string> v{"AB", "CD", "EF"};
    string res;

    for (auto s : v)
        cout << (res += "-", res += s);

    cout << res;

    return 0;
}