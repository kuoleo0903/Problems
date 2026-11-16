#ifndef QUADRATIC_H
#define QUADRATIC_H

class Quadratic {
private:
    // 【私有成員】外部不能直接修改的資料（係數 a, b, c）
    double a, b, c;

public:
    // 【建構子 Constructor】名稱必須跟 class 一模一樣，沒有回傳值
    // 用途：在建立物件時（例如 Quadratic quad1(2, 3, 1);），自動初始化資料
    Quadratic(double coefA, double coefB, double coefC);

    // 【成員函式 Member Function】這個物件能做的動作
    void print(); 
};

#endif