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

int cmp(pii a, pii b){
    double x = sqrt(pow(1.0 * a.fi, 2) + pow(1.0 * a.se, 2));
    double y = sqrt(pow(1.0 * b.fi, 2) + pow(1.0 * b.se, 2));
    if(x == y){
        if(a.fi == b.fi) return a.se < b.se;
        return a.fi < b.fi;
    }    
    return x < y;
}

int main(){        
    faster();                                    
    int n; cin >> n;
    pii a[n];
    FOR(i, 0, n) cin >> a[i].fi >> a[i].se;
    sort(a, a + n, cmp);
    FOR(i, 0, n) cout << a[i].fi << " " << a[i].se << endl;
    return 0;  
}          