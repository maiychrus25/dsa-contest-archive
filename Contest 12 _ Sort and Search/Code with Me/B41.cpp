#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    map<int, int> mp;
    ll ans = 0, l = 0, r = 0;
    int d = 0;
    while(r<n){
        mp[a[r]]++;
        if(mp[a[r]]==1) d++;
        while(d>k){
            if(mp[a[l]]==1) d--;
            mp[a[l++]]--;
        }
        ans += r-l+1;
        r++;
    } 
    cout << ans << endl;
    return 0;
}