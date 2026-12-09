#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int a{4};
    cout << (a <<= 2);
    cout << (a >>= 3);
    return 0;
}

/*
побітові зсуви з присвоєнням

a <<= n еквівалентне a *= (2 в степені n)
a >>= n еквівалентне a /= (2 в степені n) для невід'ємних a

обидва оновлюють a і повертають нове значення a
*/