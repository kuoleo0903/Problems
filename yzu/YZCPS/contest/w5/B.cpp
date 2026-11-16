#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        vector<long long> v;
        long long n;
        while (cin >> n && n != 0) {
            v.push_back(n);
        }

        sort(v.begin(), v.end(), greater<long long>());

        long long ans = 0;
        bool too_expensive = 0;

        for (int i = 0; i < v.size(); i++) {
            int year = i + 1;
            long long p = 1;
            
            for (int k = 0; k < year; k++) {
                if (p > 5000000 / v[i]) {
                    too_expensive = 1;
                    break;
                }
                p *= v[i];
            }

            if (too_expensive || 2 * p > 5000000 || ans + 2 * p > 5000000) {
                too_expensive = 1;
                break;
            }

            ans += 2 * p;
        }

        if (too_expensive) cout << "Too expensive\n";
        else cout << ans << "\n";
    }
    return 0;
}