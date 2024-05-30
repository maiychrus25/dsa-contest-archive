#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    ll ans = 0, sum = 0, r=0, l=0;
    while(r<n){
        sum += a[r];
        while(sum > k){
            sum -= a[l++];
        }
        if(sum==k) ans++;
        r++;
    }
    cout << ans << endl;
    return 0;
}