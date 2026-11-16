#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    vector<bool> is_prime(100005, 1);
    is_prime[0] = 0;
    is_prime[1] = 0;
    int ter = sqrt(100001);
    for(int i=2; i<=ter; i++){
        if(is_prime[i]){
            int last = 100001/i;
            for(int j=i; j<=last; j++){
                is_prime[i*j] = 0;
            }
        }
    }

    int n;
    cin >> n;
    for(int i=0; i<n; i++){
        int t;
        cin >> t;
        if(is_prime[t]) cout << t << " ";
    }


    return 0;
}