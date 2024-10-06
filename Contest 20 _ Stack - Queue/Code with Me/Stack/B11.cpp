#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int pre(char c){
    if(c=='*' || c=='/') return 2;
    if(c=='+' || c=='-') return 1;
    return 0;
}

void solve(string s){
    stack<char> st;
    string res = "";
    for(int i=0; i<s.length(); i++){
        if(s[i]=='(') st.push(s[i]);
        else if(isalpha(s[i])) res += s[i];
        else if(s[i]==')'){
            while(!st.empty() && st.top() != '('){
                res += st.top(); st.pop();
            }
            st.pop();
        }
        else{
            while(!st.empty() && pre(st.top()) >= pre(s[i])){
                res += st.top(); st.pop();
            } 
            st.push(s[i]);
        }
    }
    while(!st.empty()){
        res += st.top(); st.pop();
    }
    cout << res << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; cin >> s;
    solve(s);
    return 0;
} 