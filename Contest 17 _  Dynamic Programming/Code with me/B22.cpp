#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
const int maxn = (int)1e6 + 5;

int F[1005][1005];  
  
int main(){         
    faster();           
    int n; cin >> n;
    int a[n+1][n+1];
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
               char c; cin >> c;
            if(c == '.') a[i][j] = 1;
            else a[i][j] = 0;
        }
    }
    memset(F, 0, sizeof F);
    F[0][1] = 1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(a[i][j]) F[i][j] += F[i-1][j] + F[i][j-1];    
            else F[i][j] = 0;
            F[i][j] %= mod;
        }    
    }
    cout << F[n][n];
    return 0;  
}          