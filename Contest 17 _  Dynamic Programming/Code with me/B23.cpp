#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 505

int F[maxn][maxn];
  
int main(){         
    faster();     
    int n, m; cin >> n >> m;
    int a[n+1][m+1];
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
        }
    }    
    memset(F, 0, sizeof F);
    int max_square = 0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(a[i][j]) F[i][j] = min({F[i-1][j], F[i-1][j-1], F[i][j-1]}) + 1;
            max_square = max(max_square, F[i][j]);   
        }
    }
    cout << max_square;
    return 0;  
}          