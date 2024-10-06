#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n);
    int ans = 1e9;
    for(int i=1; i<n; i++){
        ans = min(ans, a[i] - a[i-1]);
    }
    cout << ans << endl;
    return 0;
}