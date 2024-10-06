#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
                                
int main(){         
    faster();
    int n, m; cin >> n >> m;
    int a[n+1][n+1];
    memset(a, 0, sizeof a);
    for(int i=1; i<=m; i++){
        int u, e; cin >> u >> e;
        a[u][e] = a[e][u] = 1;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }    
    return 0;  
}          