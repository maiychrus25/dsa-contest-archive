#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int check(string s){
    stack<int> st;
    for(int i=0; i<s.length(); i++){
        if(s[i]=='(') st.push(i);
        else if(s[i]==')'){
            int j = st.top();
            if(i-j==2) return 1;
            else if(s[j+1]=='(' && s[i-1]==')') return 1;
            else st.pop();
        }
    }
    return 0;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; cin >> s;
    if(check(s)) cout << "YES\n";
    else cout << "NO\n";
    return 0;
} 