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