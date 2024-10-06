#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256

int main(){
    faster();
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    sort(a, a + n);
    cout << max(1ll * a[0] * a[1] * a[n-1],1ll * a[n-1] * a[n-2] * a[n-3]);
    return 0;  
}