#include <iostream>
#include <iomanip>
#include "complex.h"

using namespace std;

Complex::Complex(double real, double imag){
    x = real;
    y = imag;
}

void Complex::addTo(Complex c){
    x += c.x;
    y += c.y;
}

void Complex::subtractFrom(Complex c){
    x -= c.x;
    y -= c.y;

}

void Complex::multiplyBy(Complex c){
    double nx = x * c.x + y * c.y;
    double ny = x * c.y + y * c.x;
    x = nx;
    y = ny;
}

void Complex::divideBy(Complex c){
    double demon = c.x * c.x + c.y * c.y;
    double nx = (x*c.x + y*c.y)/demon;
    double ny = (y*c.x + x*c.y)/demon;
    x = nx;
    y = ny;
}

void Complex::print(){
    cout << fixed << setprecision(2) << showpos;
    cout << "(" << x << ") + i(" << y << ")" << endl;
}