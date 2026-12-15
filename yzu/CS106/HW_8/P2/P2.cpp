#include <iostream>
#include "fraction.h"
using namespace std;

Fraction& multiply(const Fraction& f1, const Fraction& f2, Fraction& result) {
    int num = f1.getNumer() * f2.getNumer();
    int den = f1.getDenom() * f2.getDenom();
    result.setNumer(num);
    result.setDenom(den);
    return result;
}


int main() {
    Fraction f1(1, 2);
    Fraction f2(2, 3);
    Fraction result;

    cout << "The result of multiplying is: ";
    multiply(f1, f2, result).print();

    return 0;
}