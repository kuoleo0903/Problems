#ifndef COMPLEX_H
#define COMPLEX_H

class Complex
{
private:
    double x, y;
public:
    Complex(double real, double imag);

    void addTo(Complex c);
    void subtractFrom(Complex c);
    void multiplyBy(Complex c);
    void divideBy(Complex c);
    void print();
};

#endif