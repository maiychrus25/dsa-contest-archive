#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int FirstPos(int a[], int l, int r, int k){
    int res = -1;
    while(l<=r){
        int m = (l+r)/2;
        if(a[m] < k){
            res = m;
            r = m - 1;
        }
        else r = m - 1;
    }
    return res;
}

int LastPos(int a[], int l, int r, int k){
    int res = -1;
    while(l<=r){
        int m = (l+r) / 2;
        if(a[m] < k){
            res = m;
            l = m + 1;
        }
        else r = m - 1;
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    sort(a, a + n);
    ll ans = 0;
    for(int i=0; i<n; i++){
        int it = FirstPos(a, i+1, n-1, k-a[i]);
        int it1 = LastPos(a, i+1, n-1, k-a[i]);
        if(it != -1) ans += it1-it+1;
    }
    cout << ans << endl;
    return 0;
}