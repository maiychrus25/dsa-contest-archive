#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int main(){
    faster();
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n);
    ll ans = 0;
    for(int i=0; i<n; i++){
        ans += 1ll * a[i] * i;
        ans %= mod;
    }
    cout << ans << endl;
    return 0;  
}