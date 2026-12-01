#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(0) -> sync_with_stdio(0);
    
    int n;
    cin >> n;
    vector<int> v(n*2+1);
    vector<int> m;
    stack<int> st;
    int a, b;
    for(int i=0; i<n; i++){
        cin >> a >> b;
        if (abs(a%n - b%n) == 1) continue;
        v[min(a, b)] = max(a, b);
        
        m.push_back(min(a, b));
    }
    
    sort(m.begin(), m.end());
    
    for(int i=0; i<m.size(); i++){
        st.push(v[m[i]]);
    }
    
    for(int i=0; i<m.size(); i++){
        if(st.top() == v[m[i]]){
            st.pop();
            v[m[i]] = 0;
        }
    }
    if(!st.empty()) cout << "Yes" << "\n";
    else cout << "No" << "\n";
    
    
    return 0;
}