#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
ll F[200005];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, t; cin >> n >> t;
    int a[n];
    for(int &x : a) cin >> x;
    while(t--){
        int l, r; cin >> l >> r;
        l--; r--;
        F[l] += 1;
        F[r+1] -= 1;
    }
    for(int i=0; i<n; i++){
        if(i == 0) F[i] = F[i];
        else F[i] = F[i-1] + F[i];
    }
    sort(a, a + n, greater<int> ());
    sort(F, F + n, greater<int> ());
    ll ans = 0;
    for(int i=0; i<n; i++){
        ans += 1ll * F[i] * a[i];
    }
    cout << ans << endl;
    return 0;
} 