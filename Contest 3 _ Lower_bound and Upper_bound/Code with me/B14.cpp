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

int findElement(int b[], int m, int k){
    int l = 0, r = m - 1, ans = 0;
    while(l<=r){
        int m = (l + r) >> 1;
        if(b[m] < k){
            ans = m;
            l = m + 1;
        }    
        else r = m - 1;
    }
    if(ans == 0) return 0;
    return ans + 1;
}        

int main(){        
    faster();                                                 
    int n, m; cin >> n >> m;
    int a[n], b[m];
    FOR(i, 0, n) cin >> a[i];        
    FOR(i, 0, m) cin >> b[i];
    sort(b, b + m);
    FOR(i, 0, n){
        int ans = findElement(b, m, a[i]);
        cout << ans << " ";
    }    
    return 0;  
}          