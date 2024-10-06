#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
vector<ll> v;

void init(){
    queue<ll> q;
    q.push(1);
    while(1){
        ll u = q.front(); q.pop();
        v.push_back(u);
        if(u<=1e18){
            q.push(u*10);
            q.push(u*10+1);
        }
        else break;
    }
}

void solve(ll n){
    int cnt = 0;
    for(ll x : v){
        if(x<n) cnt++;
    }
    cout << cnt << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    init();
    int t; cin >> t;
    while(t--){
        ll n; cin >> n;
        solve(n);
    }
    return 0;
} 