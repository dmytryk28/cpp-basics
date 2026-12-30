// Оператор вибору switch (слайди 15-22)
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Слайд 19: switch по enum
void switch_enum() {
    enum week { monday = 1, tuesday, wednesday, thursday, friday, saturday, sunday };
    vector<int> inputs{1, 3, 4, 0};                // що потрапить у default?
    for (int d : inputs) {
        week day = static_cast<week>(d);
        switch (day) {
            case monday:    cout << "Monday\n";    break;
            case tuesday:   cout << "Tuesday\n";   break;
            case wednesday: cout << "Wednesday\n"; break;
            case friday:    cout << "Friday\n";    break;
            case saturday:  cout << "Saturday\n";  break;
            case sunday:    cout << "Sunday\n";    break;
            default:        cout << "Mistaken day: " << day << '\n';
        }
    }
}


// Слайд 20: навіщо default
void switch_default_check() {
    for (int code = 1; code <= 4; ++code) {
        cout << "code " << code << ": ";
        switch (code) {                         // без default
            case 1: cout << "start";  break;
            case 2: cout << "stop";   break;
            case 3: cout << "pause";  break;
        }
        cout << '\t';
        switch (code) {                         // з default
            case 1: cout << "start";  break;
            case 2: cout << "stop";   break;
            case 3: cout << "pause";  break;
            default: cout << "unknown code";
        }
        cout << '\n';
    }
}

// Слайд 21: switch БЕЗ break, fall-through
void switch_no_break() {
    int aCounter = 0, bCounter = 0;
    for (char c : string("abba")) {
        switch (c) {
            case 'a': ++aCounter;               // немає break
            case 'b': ++bCounter;
        }
    }
    cout << "no break:   a=" << aCounter << " b=" << bCounter << '\n';   // ?
}

// Слайд 22: виправлений switch
void switch_with_break() {
    int aCounter = 0, bCounter = 0;
    for (char c : string("abba")) {
        switch (c) {
            case 'a': ++aCounter; break;
            case 'b': ++bCounter; break;
        }
    }
    cout << "with break: a=" << aCounter << " b=" << bCounter << '\n';   // ?
}

int main() {
    switch_enum();
    //switch_default_check();
    //switch_no_break();
    //switch_with_break();
    return 0;
}