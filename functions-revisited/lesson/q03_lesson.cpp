#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v{5, 8, 2, 7, 9};

    auto it{v.begin() + 2};

    cout << *--it;
    cout << *it++;
    cout << ++*it;
    cout << *(++it);
    cout << *it;

    return 0;
}