#include<bits/stdc++.h>
using namespace std;

vector<int> a(26, 0);

int main(){
    string s;
    cin >> s;
    for(auto x : s){
        a[x - 'a']++;
    }
    int m=-1, index;
    for(int i=0; i<26; i++){
        if (m < a[i]) {
            m = a[i];
            index = i;
        }
    }
    cout << char(index+int('a')) << "\n";
    return 0;
}