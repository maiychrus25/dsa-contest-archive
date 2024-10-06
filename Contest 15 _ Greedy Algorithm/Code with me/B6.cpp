#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
             
int main(){
    faster();              
    int n; cin >> n;
    int a[n], b[n];
    for(int i=0; i<n; i++) cin >> a[i];
    for(int i=0; i<n; i++) cin >> b[i];
    sort(a, a + n);
    sort(b, b + n);
    ll ans = 0;
    for(int i=0; i<n; i++){
        ans += (1ll * a[i] * b[i]);
    }
    cout << ans << endl;
    return 0;  
}