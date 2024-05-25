#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

void solve(string s){
    stack<int> st;
    for(int i=s.length()-1; i>=0; i--){
        if(isdigit(s[i])) st.push((s[i]-'0'));
        else{
            int o1 = st.top(); st.pop();
            int o2 = st.top(); st.pop();
            if(s[i]=='/' && (o1==0 || o2==0)) st.push(0);
            else{
                if(s[i]=='+') st.push(o1+o2);
                else if(s[i]=='-') st.push(o1-o2);
                else if(s[i]=='*') st.push(o1*o2);
                else st.push(o1/o2);
            } 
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