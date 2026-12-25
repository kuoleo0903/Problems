# P1

### fraction.h
```cpp
/***************************************************************
 * The interface file fraction.h defining the class Fraction *
***************************************************************/
#include <iostream>
using namespace std;
class Fraction{
    // Data members
    private:
        int numer;
        int denom;
    // Public member functions
    public:
    // Constructors
        Fraction (int num, int den);
        Fraction ();
        Fraction (const Fraction& fract);
        ~Fraction ();
    // Accessors
        int getNumer () const;
        int getDenom () const;
    void print () const;
    // Mutators
    void setNumer (int num);
    void setDenom (int den);
    // Helping private member functions
    private:
        void normalize ();
        int gcd (int n, int m);
};
```

### fraction.cpp
```cpp
/****************************************************************
 * The implementation file fraction.cpp defining the instance   *
 * member functions and helper functions for the Fraction class *
 ****************************************************************/
#include <iostream>
#include <cmath>
#include <cassert>
#include "fraction.h"
using namespace std;

/****************************************************************
 * The parameter constructor gets values for the numerator      *
 * and denominator, initializes the object, and normalizes the  *
 * value of the numerator and the denominator according to the  *
 * conditions defined in the class invariant.                   *
 ****************************************************************/
Fraction :: Fraction (int num, int den = 1)
: numer (num), denom (den)
{
    normalize ();
}

/****************************************************************
 * The default constructor creates a fraction as 0/1. It does   *
 * not need validation.                                         *
 ****************************************************************/
Fraction :: Fraction ( )
: numer (0), denom (1)
{
}

/****************************************************************
 * The copy constructor creates a new fraction from an existing *
 * object. It does not need normalization because the source    *
 * object is already normalized.                                *
 ****************************************************************/
Fraction :: Fraction (const Fraction& fract )
: numer (fract.numer), denom (fract.denom)
{ // fract.numer and fract.denom can not be modified.
}

/****************************************************************
 * The destructor simply cleans up a fraction for recycling.    *
 ****************************************************************/
Fraction :: ~Fraction ()
{
}

/****************************************************************
 * The getNumer function is an accessor function returning the  *
 * numerator of the host object. It needs the const modifier    *
 ****************************************************************/
int Fraction :: getNumer () const
{
    return numer;
}

/****************************************************************
 * The getDenom function is an accessor function returning the  *
 * denominator of the host object. It needs the const modifier  *
 ****************************************************************/
int Fraction :: getDenom () const
{
    return denom;
}

/****************************************************************
 * The print function is an accessor function with a side effect*
 * that displays the fraction object in the form x/y.           *
 ****************************************************************/
void Fraction :: print () const
{
    cout << numer << "/" << denom << endl;
}

/****************************************************************
 * The setNumer is a mutator function that changes the numerator*
 * of an existing object. The object needs normalization.       *
 ****************************************************************/
void Fraction :: setNumer (int num)
{
    numer = num;
    normalize();
}

/****************************************************************
 * The setDenom is a mutator function that changes denominator  *
 * of an existing object. The object needs normalization.       *
 ****************************************************************/
void Fraction :: setDenom (int den)
{
    denom = den;
    normalize();
}

/****************************************************************
 * Normalize function takes care of three fraction invariants.  *
 ****************************************************************/
void Fraction :: normalize ()
{
    // Handling a denominator of zero
    if (denom == 0)
    {
        cout << "Invalid denomination. Need to quit." << endl;
        assert (false);
    }

    // Changing the sign of denominator
    if (denom < 0)
    {
        denom = -denom;
        numer = -numer;
    }

    // Dividing numerator and denominator by gcd
    int divisor = gcd (abs(numer), abs (denom));
    numer = numer / divisor;
    denom = denom / divisor;
}

/****************************************************************
 * The gcd function finds the greatest common divisor between   *
 * the numerator and the denominator.                           *
 ****************************************************************/
int Fraction :: gcd (int n, int m)
{
    int gcd = 1;
    for (int k = 1; k <= n && k <= m; k++)
    {
        if (n % k == 0 && m % k == 0)
        {
            gcd = k;
        }
    }
    return gcd;
}
```

### P1.cpp
```cpp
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
```
![](./P1.png)

# P2

### fraction.h
```cpp
/***************************************************************
 * The interface file fraction.h defining the class Fraction *
***************************************************************/
#include <iostream>
using namespace std;
class Fraction{
    // Data members
    private:
        int numer;
        int denom;
    // Public member functions
    public:
    // Constructors
        Fraction (int num, int den);
        Fraction ();
        Fraction (const Fraction& fract);
        ~Fraction ();
    // Accessors
        int getNumer () const;
        int getDenom () const;
    void print () const;
    // Mutators
    void setNumer (int num);
    void setDenom (int den);
    // Helping private member functions
    private:
        void normalize ();
        int gcd (int n, int m);
};
```

### fraction.cpp
```cpp
/****************************************************************
 * The implementation file fraction.cpp defining the instance   *
 * member functions and helper functions for the Fraction class *
 ****************************************************************/
#include <iostream>
#include <cmath>
#include <cassert>
#include "fraction.h"
using namespace std;

/****************************************************************
 * The parameter constructor gets values for the numerator      *
 * and denominator, initializes the object, and normalizes the  *
 * value of the numerator and the denominator according to the  *
 * conditions defined in the class invariant.                   *
 ****************************************************************/
Fraction :: Fraction (int num, int den = 1)
: numer (num), denom (den)
{
    normalize ();
}

/****************************************************************
 * The default constructor creates a fraction as 0/1. It does   *
 * not need validation.                                         *
 ****************************************************************/
Fraction :: Fraction ( )
: numer (0), denom (1)
{
}

/****************************************************************
 * The copy constructor creates a new fraction from an existing *
 * object. It does not need normalization because the source    *
 * object is already normalized.                                *
 ****************************************************************/
Fraction :: Fraction (const Fraction& fract )
: numer (fract.numer), denom (fract.denom)
{ // fract.numer and fract.denom can not be modified.
}

/****************************************************************
 * The destructor simply cleans up a fraction for recycling.    *
 ****************************************************************/
Fraction :: ~Fraction ()
{
}

/****************************************************************
 * The getNumer function is an accessor function returning the  *
 * numerator of the host object. It needs the const modifier    *
 ****************************************************************/
int Fraction :: getNumer () const
{
    return numer;
}

/****************************************************************
 * The getDenom function is an accessor function returning the  *
 * denominator of the host object. It needs the const modifier  *
 ****************************************************************/
int Fraction :: getDenom () const
{
    return denom;
}

/****************************************************************
 * The print function is an accessor function with a side effect*
 * that displays the fraction object in the form x/y.           *
 ****************************************************************/
void Fraction :: print () const
{
    cout << numer << "/" << denom << endl;
}

/****************************************************************
 * The setNumer is a mutator function that changes the numerator*
 * of an existing object. The object needs normalization.       *
 ****************************************************************/
void Fraction :: setNumer (int num)
{
    numer = num;
    normalize();
}

/****************************************************************
 * The setDenom is a mutator function that changes denominator  *
 * of an existing object. The object needs normalization.       *
 ****************************************************************/
void Fraction :: setDenom (int den)
{
    denom = den;
    normalize();
}

/****************************************************************
 * Normalize function takes care of three fraction invariants.  *
 ****************************************************************/
void Fraction :: normalize ()
{
    // Handling a denominator of zero
    if (denom == 0)
    {
        cout << "Invalid denomination. Need to quit." << endl;
        assert (false);
    }

    // Changing the sign of denominator
    if (denom < 0)
    {
        denom = -denom;
        numer = -numer;
    }

    // Dividing numerator and denominator by gcd
    int divisor = gcd (abs(numer), abs (denom));
    numer = numer / divisor;
    denom = denom / divisor;
}

/****************************************************************
 * The gcd function finds the greatest common divisor between   *
 * the numerator and the denominator.                           *
 ****************************************************************/
int Fraction :: gcd (int n, int m)
{
    int gcd = 1;
    for (int k = 1; k <= n && k <= m; k++)
    {
        if (n % k == 0 && m % k == 0)
        {
            gcd = k;
        }
    }
    return gcd;
}
```

### P2.cpp
```cpp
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
```
![](./P2.png)

<br><br><br>

# P3
```cpp
#include <iostream>
#include <vector>
using namespace std;

class Pascal {
private:
    int n;
    vector<int> coeffs;

    int calcCoeff(int row, int col) const {
        if (col == 0 || col == row) {
            return 1;
        }
        return calcCoeff(row - 1, col - 1) + calcCoeff(row - 1, col);
    }

public:
    Pascal(int size) : n(size) {
        for (int j = 0; j <= n; j++) {
            coeffs.push_back(calcCoeff(n, j));
        }
    }

    void print() const {
        cout << "Coefficient for (x + y)^" << n << endl;
        for (int j = 0; j <= n; j++) {
            cout << coeffs[j] << (j == n ? "" : " ");
        }
        cout << endl;
    }
};

int main() {
    Pascal pascal1(5);
    pascal1.print();

    Pascal pascal2(7);
    pascal2.print();

    Pascal pascal3(2);
    pascal3.print();

    return 0;
}
```
![](./P3.png)
