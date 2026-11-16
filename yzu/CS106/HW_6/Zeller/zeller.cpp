#include <iostream>
#include "zeller.h"

using namespace std;

Zeller::Zeller(int month, int day, int year){
    m = month;
    d = day;
    y = year;
}

void Zeller::print() {
    string w[7] = {"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    
    cout << m << "/" << d << "/" << y << " is ";

    if (m == 1 || m == 2) {
        m += 12;
        y -= 1;
    }

    int weekday = (d + 26 * (m + 1) / 10 + y + y / 4 - y / 100 + y / 400) % 7;
    cout << w[weekday] << "\n";
}