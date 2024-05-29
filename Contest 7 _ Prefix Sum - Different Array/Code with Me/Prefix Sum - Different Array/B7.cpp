#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
int F[200005], D[200005];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k, t; cin >> n >> k >> t;
    memset(F, 0, sizeof F);
    for(int i=0; i<n; i++){
        int l, r; cin >> l >> r;
        D[l] += 1; 
        D[r+1] -= 1;
    }
    int cnt = 0;
    for(int i=1; i<=200000; i++){
        D[i] = D[i-1] + D[i];
        if(D[i]>=k) cnt++;
        F[i] = cnt;
    }
    for(int i=0; i<t; i++){
        int l, r; cin >> l >> r;
        if(l==0) cout << F[r] << endl;
        else cout << F[r] - F[l-1] << endl;
    }
    return 0;
} 