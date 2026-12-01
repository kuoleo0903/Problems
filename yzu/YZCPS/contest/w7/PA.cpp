//https://codeforces.com/problemset/problem/2182/A

#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
	int t;
	cin>>t;
	for(int i=0;i<t;i++){
		int n;
		string s;
		cin >> n >> s;
		bool already = 1;
		for(int j=3; j<n; j++){
			if(s[j] == '6'){
				if(s[j-3]=='2' && s[j-2]=='0' && s[j-1]=='2'){
					cout << 0 << "\n";
					already = 0;
					break;
				}
			}
		}
		if(already){
			for(int j=3; j<n; j++){
				if(s[j] == '5'){
					if(s[j-3]=='2' && s[j-2]=='0' && s[j-1]=='2'){
						cout << 1 << "\n";
						already = 0;
						break;
					}
				}
			}
		}
		if(already) cout << 0 << "\n";
	}
	return 0;
}