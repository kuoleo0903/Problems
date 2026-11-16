#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n, q;
    cin >> n >> q;

    vector<ll> nums(n);
    vector<ll> prefix(n+1);

    for(int i=0; i<n; i++) cin >> nums[i];
    for(int i=1; i<=n; i++) prefix[i] = prefix[i-1] + nums[i-1];
    
    for(int i=0; i<q; i++){
        int s, e;
        cin >> s >> e;

        cout << prefix[e] - prefix[s-1] << "\n";
    }


    return 0;
}