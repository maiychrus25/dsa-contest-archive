#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

void solve(string s){
    stack<char> st;
    for(char c : s){
        if(!st.empty() && st.top()==c){
            st.pop();
        }
        else{
            st.push(c);
        }
    }
    if(!st.empty()){
        string res = "";
        while(!st.empty()){
            res += st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        cout << res << endl;
    }
    else cout << "EMPTY" << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; cin >> s;
    solve(s);
    return 0;
} 