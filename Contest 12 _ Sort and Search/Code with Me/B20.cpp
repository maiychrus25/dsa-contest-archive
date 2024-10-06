#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    sort(a, a + n);
    int ans = 0;
    for(int i=1; i<n; i++){
        if(a[i]-a[i-1] > 1) ans += a[i]-a[i-1]-1;
    }
    cout << ans << endl;
    return 0;
}