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

int findElement(int a[], int n, int k){
    int l = 0, r = n -1;
    while(l<=r){
        int m = (l + r) >> 1;
        if(a[m] < k){
            l = m + 1;
        }                 
        else r = m - 1;
    }
    if(l == n) return 0;
    return n - l;
}    

int main(){        
    faster();                                    
    int n, m; cin >> n >> m;
    int a[n], b[m];
    FOR(i, 0, n) cin >> a[i];
    FOR(i, 0, m) cin >> b[i];
    sort(b, b + m);
    FOR(i, 0, n){
        cout << findElement(b, m, a[i]) << " ";
    }
    return 0;  
}          