#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int main(){
    faster();
    int n, k; cin >> n >> k;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    k = min(k, n-k);
    ll s1 = 0, s2 = 0;
    sort(a, a + n);
    for(int i=0; i<n; i++){
        if(i<k) s2+=a[i];
        else s1+=a[i];
    }
    cout << s1 - s2 << endl;
    return 0;  
}