#include <bits/stdc++.h>
using namespace std;

#define ll long long
const ll INF = 1e18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n, m, q;
    cin >> n >> m >> q;

    vector<vector<ll>> roads(n+1);
    for(int i=1; i<=n; i++) roads[i].resize(n+1, INF);
    for(int i=1; i<=n; i++) roads[i][i] = 0;
    
    for(int i=0; i<m; i++){
        ll a, b, c;
        cin >> a >> b >> c;
        roads[a][b] = min(roads[a][b], c);
        roads[b][a] = min(roads[b][a], c);
    }
    
    for(int k=1; k<=n; k++){
        for(int s=1; s<=n; s++){
            for(int e=1; e<=n; e++){
                roads[s][e] = min(roads[s][e], roads[s][k] + roads[k][e]);
            }
        }
    }
    for(int i=0; i<q; i++){
        int rs, re;
        cin >> rs >> re;
        if (roads[rs][re] >= 1e18) cout << -1 << "\n";
        else cout << roads[rs][re] << "\n";
    }

    return 0;
}