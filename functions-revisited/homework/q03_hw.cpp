#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v{10, 20, 30, 40, 50};

    auto it{++v.begin()};

    cout << *it++;
    cout << *++it;
    cout << --*it;
    cout << *(it--);
    cout << *it;

    return 0;
}