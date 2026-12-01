#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b, caseNum = 1;
    while (cin >> a >> b && (a != 0 || b != 0)) {
        int dist[105][105];
        bool used[105] = {false};

        for (int i = 1; i <= 100; ++i) {
            for (int j = 1; j <= 100; ++j) {
                dist[i][j] = (i == j) ? 0 : INF;
            }
        }

        dist[a][b] = 1;
        used[a] = used[b] = true;

        while (cin >> a >> b && (a != 0 || b != 0)) {
            dist[a][b] = 1;
            used[a] = used[b] = true;
        }

        for (int k = 1; k <= 100; ++k) {
            if (!used[k]) continue; 
            for (int i = 1; i <= 100; ++i) {
                if (!used[i]) continue;
                for (int j = 1; j <= 100; ++j) {
                    if (!used[j]) continue;
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }

        double sum = 0;
        int cnt = 0;
        for (int i = 1; i <= 100; ++i) {
            for (int j = 1; j <= 100; ++j) {
                if (i != j && used[i] && used[j]) {
                    sum += dist[i][j];
                    cnt++;
                }
            }
        }

        cout << "Case " << caseNum++ << ": average length between pages = "
             << fixed << setprecision(3) << (sum / cnt) << " clicks\n";
    }

    return 0;
}