#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    sort(a, a + n);
    ll ans = 0;
    for(int i=0; i<n; i++){
        int *it = lower_bound(a + i + 1, a + n, k-a[i]);
        int *it1 = upper_bound(a + i + 1, a + n, k-a[i]);
        ans += it1-it;
    }
    cout << ans << endl;
    return 0;
}