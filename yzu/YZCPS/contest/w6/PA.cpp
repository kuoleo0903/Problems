#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    if(s[0]>='a' &&s[0]<='z'){
        cout<<"No"<<"\n";
        return 0;
    }
    bool upper=false;
    for(char c:s){
        if(c>='A' && c<='Z' && !upper){
            upper=true;
        }
        else if(upper && c>='A' && c<='Z'){
            upper=false;
            break;
        }
    }
    if(upper)cout<<"Yes"<<"\n";
    else cout<<"No"<<"\n";
}