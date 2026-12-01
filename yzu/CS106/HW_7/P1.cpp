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