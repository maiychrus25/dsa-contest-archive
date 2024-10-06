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
    int l = 0, r = n - 1, ans = -1;
    while(l<=r){
        int m = (l + r) >> 1;
        if(a[m] <= k){
            ans = m;    
            l = m + 1;
        }
        else r = m - 1;
    }
    if(ans == -1) return -1;
    return a[ans];
}
        
int main(){        
    faster();                                                 
    int n, k; cin >> n >> k;
    int a[n];
    FOR(i, 0, n) cin >> a[i];
    int ans = findElement(a, n, k);
    if(ans == -1) cout << "NOT FOUND";
    else cout << ans;
    return 0;  
}          