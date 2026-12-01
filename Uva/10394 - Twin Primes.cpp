// Problem: 10394 - Twin Primes
// Contest: UVa Online Judge
// URL: https://onlinejudge.org/index.php?option=com_onlinejudge&Itemid=8&page=show_problem&problem=1335
// Memory Limit: 32 MB
// Time Limit: 3000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
using namespace std;

const int MAX = 20000000;

bool is_prime[MAX];
vector<int> twin_primes;

void sieve() {
    for (int i = 2; i < MAX; i++) {
        is_prime[i] = true;
    }

    for (int i = 2; i * i < MAX; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j < MAX; j += i) {
                is_prime[j] = false;
            }
        }
    }

    for (int i = 3; i + 2 < MAX; i += 2) {
        if (is_prime[i] && is_prime[i + 2]) {
            twin_primes.push_back(i);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    sieve();

    int s;
    while (cin >> s) {
        int p = twin_primes[s - 1];
        cout << "(" << p << ", " << p + 2 << ")\n";
    }

    return 0;
}