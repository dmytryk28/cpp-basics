#include <iostream>
#include <string>
#include <vector>
using namespace std;

string pick(const string& s, int stride) {
    string res;
    for (size_t i{0}; i < s.size(); i += stride)
        res += s.at(i);
    return res;
}

int main()
{
    vector<string> strings{"ABCDEFGH", "KLMNOPQ", "RSTUVWXYZ"};

    cout << pick(strings.at(1), 2);
    cout << pick(strings.at(2), 3);

    return 0;
}