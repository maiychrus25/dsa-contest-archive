#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    map<ll, int> mp;
    mp[0] = 1;
    ll ans = 0, sum = 0;
    for(int i=0; i<n; i++){
        sum += a[i];
        ans += mp[sum-k];
        mp[sum]++;
        // cout << sum << " " << sum-k << " " << mp[sum] << endl;
    }
    cout << ans << endl;
    return 0;
}