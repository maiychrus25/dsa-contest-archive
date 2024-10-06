#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, t; cin >> n >> t;
    int a[n];
    for(int &x : a) cin >> x;
    int D[n] = {0};
    for(int i=0; i<n; i++){
        if(i == 0) D[i] = a[i];
        else D[i] = a[i] - a[i-1];
    }
    while(t--){
        int l, r, k; cin >> l >> r >> k;
        D[l] += k;
        D[r+1] -= k;
    }
    int F[n] = {0};
    for(int i=0; i<n; i++){
        if(i == 0) F[i] = D[i];
        else F[i] = D[i] + F[i-1];
    }
    for(int x : F) cout << x << " ";
    return 0;
} 