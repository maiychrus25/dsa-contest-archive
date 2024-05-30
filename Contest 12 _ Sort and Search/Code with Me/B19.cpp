#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    ll ans = 0;
    sort(a, a + n);
    for(int i=0; i<n; i++){
        int *it = upper_bound(a + i + 1, a + n, k-a[i]);
        if(it != (a)) ans += n - (it-a);
    }
    cout << ans << endl;
    return 0;
}