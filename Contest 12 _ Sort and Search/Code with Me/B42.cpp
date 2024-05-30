#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    map<int, int> mp;
    ll ans = 0, l = 0, r = 0;
    while(r<n){
        mp[a[r]]++;
        while(mp[a[r]]>1){
            mp[a[l]]--; l++;
        }
        ans = max(ans, r-l+1);
        r++;
    }
    cout << ans << endl;
    return 0;
}