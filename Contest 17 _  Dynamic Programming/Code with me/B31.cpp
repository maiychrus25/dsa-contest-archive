#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll F[100001][105];

int main(){         
    faster();   
    int n, m; cin >> n >> m;
    int a[n+1];        
    for(int i=1; i<=n; i++) cin >> a[i];
    if(a[1]) F[1][a[1]] = 1;
    else{
        for(int i=1; i<=m; i++) F[1][i] = 1;
    }    
    for(int i=2; i<=n; i++){
        if(a[i] == 0){
            for(int j=1; j<=m; j++){
                F[i][j] = F[i-1][j] + F[i-1][j-1] + F[i-1][j+1];
                F[i][j] %= mod;
            }
        }
        else F[i][a[i]] = F[i-1][a[i]] + F[i-1][a[i]-1] + F[i-1][a[i]+1], F[i][a[i]] %= mod;
    }    
    ll ans = 0;
    for(int i=1; i<=m; i++) ans += F[n][i], ans %= mod;
    cout << ans << endl;
    return 0;  
}          