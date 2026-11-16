#include <iostream>
#include "quadratic.h"

using namespace std;

int main() {
    // 1. 透過建構子建立物件 (就像宣告變數一樣)
    Quadratic quad1(2, 3, 1); 
    
    // 2. 用「物件名稱.函式名稱()」來執行動作
    quad1.print(); 

    return 0;
}