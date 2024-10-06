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

int firstPos(int a[], int l, int r, int k){
    int ok = 0;
    while(l<=r){
        int m = (l + r) >> 1;
        if(a[m] == k){
             ok = 1;
             r = m - 1;
        }    
        else if(a[m] > k) r = m - 1;
        else l = m + 1;
    }
    if(ok) return r;
    return -1;
}

int lastPos(int a[], int l, int r, int k){
    while(l<=r){
        int m = (l + r) >> 1;
        if(a[m] == k){
            l = m + 1;
        }
        else if(a[m] > k) r = m - 1;
        else l = m + 1;
    }
    return l;
}

int solve(int a[], int l, int r, int k){
    int idx = firstPos(a, l, r, k);
    int idx1 = lastPos(a, l, r, k);
    if(idx == -1) return 0;
    return idx1 - idx - 1; 
}

int main(){        
    faster();
    int n, k; cin >> n >> k;
    int a[n];
    FOR(i, 0, n) cin >> a[i];    
    sort(a, a + n);
    ll cnt = 0;
    FOR(i, 0, n){
        int tmp = a[i] + k;
        cnt += solve(a, i+1, n-1, tmp);
    }
    cout << cnt << endl;
    return 0;  
}          