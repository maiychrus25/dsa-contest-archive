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

int main(){        
    faster();                
    int n; cin >> n;
    int a[n];
    FOR(i, 0, n) cin >> a[i];
    sort(a, a + n);
    int t; cin >> t;    
    while(t--){               
        int k; cin >> k;    
        int *it = lower_bound(a, a + n, k);
        if(*it == k) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    return 0;  
}          