#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; 
    stack<string> st;
    while(cin >> s){
        st.push(s);
    }
    while(!st.empty()){
        cout << st.top() << " " ;
        st.pop();
    }
    return 0;
} 