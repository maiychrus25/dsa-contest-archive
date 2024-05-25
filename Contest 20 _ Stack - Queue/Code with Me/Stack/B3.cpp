#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int valid(char x, char y){
    if(x=='(' && y==')') return 1;
    if(x=='{' && y=='}') return 1;
    if(x=='[' && y==']') return 1;
    return 0;
}

void solve(string s){
    stack<char> st;
    for(char c : s){
        if(c=='(' || c=='{' || c=='[') st.push(c);
        else{
            if(st.empty()){
                cout << "NO" << endl;
                return;
            }
            if(!valid(st.top(), c)){
                cout << "NO" << endl;
                return;
            }
            st.pop();
        }
    }
    if(st.empty()) cout << "YES";
    else cout << "NO";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; cin >> s;
    solve(s);
    return 0;
} 