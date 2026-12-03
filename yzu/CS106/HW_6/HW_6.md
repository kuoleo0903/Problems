# P1

### quadratic.h
```cpp
#ifndef QUADRATIC_H
#define QUADRATIC_H

class Quadratic {
private:
    double a, b, c;

public:
    Quadratic(double coefA, double coefB, double coefC);

    void print();
};

#endif
```

### quadratic.cpp
```cpp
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
```

### application.cpp
```cpp
#include <iostream>
#include "quadratic.h"

using namespace std;

int main() {
    Quadratic quad1(2, 3, 1);
    quad1.print();

    return 0;
}
```
![](./P1.png)

<br><br><br><br><br><br><br><br>
<br><br><br><br><br><br><br><br>
<br><br><br><br><br><br>

# P2

### zeller.h
```cpp
#ifndef ZELLER_H
#define ZELLER_H

class Zeller {
private:
    int m, d, y;
public:
    Zeller(int month, int day, int year);
    
    void print();
};

#endif
```

### zeller.cpp
```cpp
#include <iostream>
#include "zeller.h"

using namespace std;

Zeller::Zeller(int month, int day, int year) {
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
```

### application.cpp
```cpp
#include "zeller.h"

int main() {
    Zeller z1(3, 29, 2016);
    z1.print();

    Zeller z2(5, 24, 2015);
    z2.print();

    Zeller z3(8, 7, 2017);
    z3.print();
    
    return 0;
}
```
![](./P2.png)

<br><br><br><br><br><br><br><br>
<br><br><br><br><br><br><br><br>
<br><br><br><br><br><br><br>

# P3

### complex.h
```cpp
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
```

### complex.cpp
```cpp
#include <iostream>
#include <iomanip>
#include "complex.h"

using namespace std;

Complex::Complex(double real, double imag) {
    x = real;
    y = imag;
}

void Complex::addTo(Complex c) {
    x += c.x;
    y += c.y;
}

void Complex::subtractFrom(Complex c) {
    x -= c.x;
    y -= c.y;
}

void Complex::multiplyBy(Complex c) {
    double nx = x * c.x - y * c.y;
    double ny = x * c.y + y * c.x;
    x = nx;
    y = ny;
}

void Complex::divideBy(Complex c) {
    double demon = c.x * c.x + c.y * c.y;
    double nx = (x * c.x + y * c.y) / demon;
    double ny = (y * c.x - x * c.y) / demon;
    x = nx;
    y = ny;
}

void Complex::print() {
    cout << fixed << setprecision(2) << showpos;
    cout << "(" << x << ") + i(" << y << ")" << endl;
}
```

### application.cpp
```cpp
#include <iostream>
#include "complex.h"
using namespace std;

int main() {
    Complex complex1(2.0, 3.0);
    Complex complex2(3.0, 4.0);
    Complex complex3(5.0, 4.0);
    Complex complex4(6.0, 5.0);
    Complex temp(2.0, 1.0);

    complex1.addTo(temp);
    complex2.subtractFrom(temp);
    complex3.multiplyBy(temp);
    complex4.divideBy(temp);

    cout << "complex1 + temp = ";
    complex1.print();
    cout << "complex2 - temp = ";
    complex2.print();
    cout << "complex3 * temp = ";
    complex3.print();
    cout << "complex4 / temp = ";
    complex4.print();
    
    return 0;
}
```
![](./P3.png)
