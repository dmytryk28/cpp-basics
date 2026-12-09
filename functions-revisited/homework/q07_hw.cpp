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
    vector<string> strings{"PROGRAMMING", "PYTHONCODE", "ALGORITHMS"};

    cout << pick(strings.at(0), 3);
    cout << pick(strings.at(1), 2);

    return 0;
}