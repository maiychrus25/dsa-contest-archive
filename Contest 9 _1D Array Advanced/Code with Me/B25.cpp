#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    ll s1=0, s2=0;
    k = min(k, n-k);
    sort(a, a + n);
    for(int i=0; i<n; i++){
        if(i<k) s1+=a[i];
        else s2+=a[i];
    }
    cout << s2-s1 << endl;
    return 0;
} 