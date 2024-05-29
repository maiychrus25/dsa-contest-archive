#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, t; cin >> n >> t;
    int a[n];
    for(int &x : a) cin >> x;
    ll F[n] = {0};
    for(int i=0; i<n; i++){
        if(i == 0) F[i] = a[i];
        else F[i] = F[i-1] + a[i];
    }
    while(t--){
        int l, r; cin >> l >> r;
        if(l == 0) cout << F[r] << endl;
        else cout << F[r] - F[l-1] << endl;
    }
    return 0;
} 