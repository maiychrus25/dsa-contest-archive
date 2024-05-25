#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

void solve(string s){
    stack<int> st;
    int d = 0;
    for(int i=0; i<s.length(); i++){
        if(s[i]=='(') st.push(i);
        else{
            if(!st.empty()) st.pop();
            else{
                d++; 
                st.push(i);
            }
        }
    }
    d += st.size() / 2;
    cout << d << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; cin >> s;
    solve(s);
    return 0;
} 