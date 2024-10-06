#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

void solve(string s){
    stack<char> st;
    int d = 0;
    for(char c : s){
        if(c=='('){
            st.push(c);
        }
        else{
            if(st.empty()) d++;
            else st.pop();
        }
    }
    cout << st.size() + d << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; cin >> s;
    solve(s);
    return 0;
} 