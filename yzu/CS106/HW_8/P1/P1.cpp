#include <iostream>
#include "fraction.h"
using namespace std;

const Fraction& larger(const Fraction& f1, const Fraction& f2) {
    if (f1.getNumer() * f2.getDenom() > f2.getNumer() * f1.getDenom()) {
        return f1;
    }
    return f2;
}

const Fraction& largest(const Fraction& f1, const Fraction& f2, const Fraction& f3) {
    return larger(larger(f1, f2), f3);
}

int main() {
    Fraction f1(1, 2);
    Fraction f2(2, 3);
    Fraction f3(3, 4);

    cout << "The largest fraction is: ";
    largest(f1, f2, f3).print();

    return 0;
}