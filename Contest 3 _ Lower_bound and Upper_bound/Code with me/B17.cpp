#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define FOR(i, a, b) for(int i=(a); i<(b); i++)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
    
int firstPos(int a[], int n, int k){
    int l = 0, r = n - 1, ok = 0;
    while(l<=r){
        int m = (l + r) >> 1;
        if(a[m] >= k){
            ok = 1;
            r = m - 1;
        }
        else l = m + 1;
    }
    if(!ok) return -1;
    return r;
}

int lastPos(int a[], int n, int k){
    int l = 0, r = n - 1, ok = 0;
    while(l<=r){
        int m = (l + r) >> 1;
        if(a[m] <= k){
            ok = 1;
            l = m + 1;
        }        
        else r = m - 1;
    }
    if(!ok) return -1;
    return l;
}

int main(){        
    faster();                                    
    int n; cin >> n;
    int a[n];
    FOR(i, 0, n) cin >> a[i];
    sort(a, a + n);
    int q; cin >> q;
    while(q--){
        int l, r; cin >> l >> r;
        int idx = firstPos(a, n, l);
        int idx1 = lastPos(a, n, r);
        // cout << idx << " " << idx1 << endl;
        if(idx != -1 && idx1 == -1) cout << idx << endl;
        else if(idx == -1 && idx1 != -1) cout << idx1 << endl;
        else if(idx == -1 && idx1 == -1) cout << 0 << '\n';
        else cout << idx1 - idx - 1 << endl;
    }    
    return 0;  
}          