#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
        for(int i=0; i<t; i++) {
            int n;
            cin >> n;

            vector<int> a(n);
            for (int j = 0; j < n; j++) cin >> a[j];
            int up = 1;
            int down = 0;

            for (int j = 1; j < n; j++) {
                if (a[j] < a[j - 1]) down = up + 1;
                else if (a[j] > a[j - 1]) {
                    if (down > 0) {
                        up = down + 1;
                    }
                }
            }

            cout << max(up, down) << "\n";
        }
    return 0;
}