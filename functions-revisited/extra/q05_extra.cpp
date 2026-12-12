#include <iostream>
using namespace std;

int main() {
    int x{0};
    for (int i{1}, j{5}; i < j; ++i, j -= 2) {
        x += 10;
        cout << ((i + j > 6) ? ++x : --x);
    }
    return 0;
}