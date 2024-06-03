#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

void sinh(string s){
    int i = s.length()-1;
    while(i>=0 && s[i]=='1'){
        s[i--] = '0';
    }
    if(i==-1){
        for(int j=0; j<s.length(); j++){
            cout << 0;
        }
    }
    else{
        s[i] = '1';
        for(int j=0; j<s.length(); j++){
            cout << s[j];
        }
    }
}

int main(){
    faster();
    string s; cin >> s;
    sinh(s);
    return 0;  
}