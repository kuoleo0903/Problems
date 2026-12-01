#include <bits/stdc++.h>
using namespace std;

const int N = 6;

void getLeftToRightDiag(int matrix[N][N], int diag[]) {
    for (int i = 0; i < N; i++) {
        diag[i] = matrix[i][i];
    }
}

void getRightToLeftDiag(int matrix[N][N], int diag[]) {
    for (int i = 0; i < N; i++) {
        diag[i] = matrix[i][N - 1 - i];
    }
}

int main() {
    srand(time(0));
    int matrix[N][N];
    int diagLR[N], diagRL[N];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            matrix[i][j] = rand() % 100 + 100;
        }
    }

    getLeftToRightDiag(matrix, diagLR);
    getRightToLeftDiag(matrix, diagRL);

    cout << "Two-dimensional array" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nDiagonal left to right" << endl;
    for (int i = 0; i < N; i++) {
        cout << diagLR[i] << " ";
    }
    cout << endl;

    cout << "\nDiagonal right to left" << endl;
    for (int i = 0; i < N; i++) {
        cout << diagRL[i] << " ";
    }
    cout << endl;

    return 0;
}