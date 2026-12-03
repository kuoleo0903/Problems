# P1
```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    srand(time(0));
    const int SIZE = 10;
    int arr[SIZE];
    double sum = 0.0;

    cout << "Array elements: ";
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 100 + 1;
        cout << arr[i] << " ";
        sum += arr[i];
    }
    cout << endl;

    double avg = sum / SIZE;

    double sqDiffSum = 0.0;
    for (int i = 0; i < SIZE; i++) {
        sqDiffSum += pow(arr[i] - avg, 2);
    }
    double stdDev = sqrt(sqDiffSum) / SIZE;

    cout << fixed << setprecision(2);
    cout << "Average of elements: " << avg << endl;
    cout << "Standard Deviation: " << stdDev << endl;

    return 0;
}
```
![](./P1.png)

<br><br><br><br><br><br><br>

# P2
```cpp
#include <bits/stdc++.h>
using namespace std;

void roundShift(int arr[], int size) {
    int last = arr[size - 1];
    for (int i = size - 1; i > 0; i--) {
        arr[i] = arr[i - 1];
    }
    arr[0] = last;
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    srand(time(0));
    const int SIZE = 10;
    int arr[SIZE];

    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 100 + 1;
    }

    cout << "Original Array:" << endl;
    printArray(arr, SIZE);

    roundShift(arr, SIZE);

    cout << "Shifted Array:" << endl;
    printArray(arr, SIZE);

    return 0;
}
```
![](./P2.png)

<br><br>

# P3
```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    srand(time(0));
    const int SIZE = 10;
    int arr[SIZE];

    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 100 + 1;
    }

    cout << "Original Array:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int maxIdx = 0, minIdx = 0;
    for (int i = 1; i < SIZE; i++) {
        if (arr[i] > arr[maxIdx]) maxIdx = i;
        if (arr[i] < arr[minIdx]) minIdx = i;
    }

    int newSize = 0;
    for (int i = 0; i < SIZE; i++) {
        if (i != maxIdx && i != minIdx) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }

    cout << "Resulting array:" << endl;
    for (int i = 0; i < newSize; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
```
![](./P3.png)


# P4
```cpp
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
```
![](./P4.png)