#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

void solve(string s){
    stack<string> st;
    for(int i=s.length()-1; i>=0; i--){
        if(isalpha(s[i])) st.push(string(1, s[i]));
        else{
            string o1 = st.top(); st.pop();
            string o2 = st.top(); st.pop();
            string ex = "(" + o1 + s[i] + o2 + ")";
            st.push(ex);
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