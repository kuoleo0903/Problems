#include <iostream>
#include <cmath>
#include "quadratic.h"

using namespace std;

Quadratic::Quadratic(double coefA, double coefB, double coefC) {
    a = coefA;
    b = coefB;
    c = coefC;
}

void Quadratic::print() {
    cout << a << "x^2 + " << b << "x + " << c << endl;
    
    double d = b * b - 4 * a * c;
    if (d > 0) {
        double r1 = (-b + sqrt(d)) / (2 * a);
        double r2 = (-b - sqrt(d)) / (2 * a);
        cout << "Root 1: " << r1 << " Root 2: " << r2 << endl;
    } else if (d == 0) {
        double r = -b / (2 * a);
        cout << "Root 1: " << r << " Root 2: " << r << endl;
    } else {
        cout << "The equation has no roots." << endl;
    }
}