#include <iostream>
#include <cmath> // 用於開根號 sqrt()
#include "quadratic.h"

using namespace std;

// 實作建構子：把傳進來的參數存進 private 的變數裡
Quadratic::Quadratic(double coefA, double coefB, double coefC) {
    a = coefA;
    b = coefB;
    c = coefC;
}

// 實作 print 函式：計算判別式並印出結果
void Quadratic::print() {
    cout << a << "x^2 + " << b << "x + " << c << endl;
    
    double d = b * b - 4 * a * c; // 判別式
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