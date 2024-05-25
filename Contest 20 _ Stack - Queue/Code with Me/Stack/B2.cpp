#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    stack<int> st;
    int n; cin >> n;
    for(int i=1; i<=n; i++){
        string tt; cin >> tt;
        if(tt=="push"){
            int x; cin >> x;
            st.push(x);
        }
        else if(tt=="pop"){
            if(!st.empty()) st.pop();
        }
        else{
            if(!st.empty()) cout << st.top() << '\n';
            else cout << "NONE\n";
        }
    }
    return 0;
} 