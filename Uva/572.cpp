#include <bits/stdc++.h>
using namespace std;

vector<string> v;
vector<vector<bool>> is_visited;

int dx[8] = {1, 1, 1, 0, 0, -1, -1, -1};
int dy[8] = {1, 0, -1, 1, -1, 1, 0, -1};

void dfs(int m, int n, int a, int b){
    is_visited[m][n] = 1;
    for(int i=0; i<8; i++){
        int nm = m+dx[i];
        int nn = n+dy[i];
        if (nm>=0 && nm<a && nn>=0 && nn<b && v[nm][nn] == '@' && !is_visited[nm][nn]){
            is_visited[nm][nn] = 1;
            dfs(nm, nn, a, b);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int m, n;
    
    while (cin >> m >> n){
        int deposit = 0;
        if(m == 0 && n == 0) break;
        
        v.resize(m);
        is_visited.resize(m);
        for(int i=0; i<m; i++) {
            cin >> v[i];
            is_visited[i].assign(n, 0);
        }

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if (v[i][j] == '*') continue;
                if (v[i][j] == '@' && !is_visited[i][j]){
                    dfs(i, j, m, n);
                    deposit++;
                }
            }
        }

        cout << deposit << "\n";
    }


    return 0;
}