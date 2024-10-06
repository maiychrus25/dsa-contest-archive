#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int main(){    
    faster();
    int n, m, k; cin  >> n >> m >> k;    
    int a[n], b[m];
    for(int i=0; i<n; i++) cin >> a[i];    
    for(int i=0; i<m; i++) cin >> b[i];    
    vector<int> v;
    int i=0, j=0;
    while(i<n && j<m){
        if(a[i]<=b[j]) v.pb(a[i++]);
        else v.pb(b[j++]);
    }
    while(i<n) v.pb(a[i++]);
    while(j<m) v.pb(b[j++]);
    cout << v[k-1] << endl;
    return 0;  
}          