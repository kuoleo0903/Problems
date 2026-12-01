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