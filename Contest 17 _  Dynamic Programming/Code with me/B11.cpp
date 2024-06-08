#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    
           
int F[105][105];
    
int main(){         
    faster();                                                          
    int n; cin >> n;
    int a[n+1][n+1];
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            F[i][j] = max({F[i-1][j-1], F[i-1][j], F[i-1][j+1]}) + a[i][j];
        }
    }
    cout << *max_element(F[n], F[n] + n + 1);
    return 0;  
}          