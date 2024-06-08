#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
                  
int n, m, a[505][505], F[505][505];
    
int main(){         
    faster();        
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
        }
    }
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            F[i][j] = max({F[i-1][j], F[i-1][j-1], F[i][j-1]}) + a[i][j];
        }
    }
    cout << F[n][m];
    return 0;  
}          