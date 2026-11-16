#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin >> t;
    for(int i=0; i<t; i++){
        int n;
        cin >> n;

        int root = sqrt(n), sum = 1;
        set<int> s;
        for(int j=2; j<=root; j++){
            if (n % j == 0) {
                sum += j;
                if (j != n / j) {
                    sum += n / j;
                }
            }
        }
        if (sum > n) cout << "abundant" << "\n";
        else if(sum == n) cout << "perfect" << "\n";
        else cout << "deficient" << "\n";
    }

    return 0;
}