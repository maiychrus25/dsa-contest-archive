#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

void solve(string s, int k){
    stack<pair<int, int>> st;
    for(char c : s){
        if(!st.empty() && st.top().first == c && st.top().second == k-1){
            st.pop();
        }
        else{
            if(st.empty() || st.top().first != c) st.push({c, 1});
            else st.top().second++;
        }
    }
    if(st.empty()) cout << "EMPTY" << endl;
    else{
        string res = "";
        while(!st.empty()){
            res += string(st.top().second, st.top().first);
            st.pop(); 
        }
        reverse(res.begin(), res.end());
        cout << res << endl;
    }
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s;
    int k; cin >> s >> k;
    solve(s, k);
    return 0;
} 