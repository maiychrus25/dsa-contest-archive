#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n;
vector<string> v;

bool checkIsValid(string s){
    stack<char> st;
    for(char c : s){
        if(c=='(') st.push(c);
        else{
            if(st.empty()) return false;
            else st.pop();
        }
    }
    return st.empty();
}

void solve(string s){
    if(checkIsValid(s)) v.push_back(s);
}

void init(){
    for(int i=0; i < (1 << n); i++){
        string s(n, ' ');
        for(int j=0; j<n; j++){
            if((i & (1 << j))!=0) s[j] = '(';
            else s[j] = ')';
        }
        solve(s);
    }
}

int main() {
    faster();
    cin >> n;
    init();
    if(v.empty()) cout << "NOT FOUND" << endl;
    else{
        sort(v.begin(), v.end());
        for(string x : v) cout << x << endl;
    }
    return 0;
}