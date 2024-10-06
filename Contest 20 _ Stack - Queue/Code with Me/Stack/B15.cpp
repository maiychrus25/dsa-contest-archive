#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

void solve(string s){
    stack<int> st;
    for(int i=0; i<s.length(); i++){
        if(isdigit(s[i])) st.push(s[i]-'0');
        else{
            int o1 = st.top(); st.pop();
            int o2 = st.top(); st.pop();
            int res = 0;
            if(s[i]=='+') res = o2 + o1;
            if(s[i]=='-') res = o2 - o1;
            if(s[i]=='*') res = o2 * o1;
            if(s[i]=='/' && (o2 != 0)) res = o2 / o1;
            st.push(res);
        } 
    }
    cout << st.top() << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; cin >> s;
    solve(s);
    return 0;
} 