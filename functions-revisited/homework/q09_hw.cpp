#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> change(vector<int>& ref) {
    vector<int> res;

    for (auto val : ref)
        if (val % 2 == 0)
            res.push_back(val--);

    return res;
}

int main()
{
    vector<int> v{12, 17, 24, 30};

    for (const auto& val : change(v))
        cout << val;

    for (const auto& val : v)
        cout << val;

    return 0;
}