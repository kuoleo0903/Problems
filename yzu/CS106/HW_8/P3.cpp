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