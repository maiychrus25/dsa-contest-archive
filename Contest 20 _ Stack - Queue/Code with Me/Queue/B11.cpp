#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int d[256];

void solve(int k, string s){
    for(int i=0; i<s.length(); i++){
        d[s[i]]++;
    }
    priority_queue<int> q;
    for(int i=0; i<256; i++){
        if(d[i]) q.push(d[i]);
    }
    while(k-- && !q.empty()){
        int u = q.top(); q.pop();
        if(u-1>0) q.push(u-1);
    }
    ll ans = 0;
    while(!q.empty()){
        int u = q.top(); q.pop();
        ans += 1ll * u * u;
    }
    cout << ans << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t; cin >> t;
    while(t--){
        int k; cin >> k;
        string s; cin >> s;
        solve(k, s);
        memset(d, 0, sizeof d);
    }  
    return 0;
} 