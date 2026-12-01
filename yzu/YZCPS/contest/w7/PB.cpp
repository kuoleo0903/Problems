//https://codeforces.com/problemset/problem/2182/B

#include <bits/stdc++.h>
using namespace std;
#define int long long

int Calculate(int c){
	int co = c*3+1, ce = c*3/2 + 1;
	int cnto=0, cnte=0;
	while(co>=4){
		co /= 4;
		cnto++;
	}
	while(ce>=4){
		ce /= 4;
		cnte++;
	}
	cnto = cnto*2-1;
	cnte = cnte*2;

	return max(cnto, cnte);
}

signed main(){
	int t;
	cin>>t;
	for(int i=0;i<t;i++){
		int w,b;
		cin>>w>>b;
		int aw=Calculate(w),ab=Calculate(b);
		if(aw!=ab) cout << min(aw,ab)+1 << "\n";
		else cout << aw << "\n";
	}

    return 0;
}