#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n;
    cin >> n;
    stack<string> st;
    for(int i=0; i<n; i++){
        string cmd, name;
        cin >> cmd;
        if(cmd == "Sleep"){
            cin >> name;
            st.push(name);
            continue;
        }
        if(cmd == "Test"){
            if(!st.empty()) cout << st.top() << "\n";
            else cout << "Not in a dream" << "\n";
            continue;
        }
        if(cmd == "Kick"){
            if(!st.empty()) st.pop();
            continue;
        }
    }

    return 0;
}