#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
                           
int n, S, v[1005], w[1005], F[1005][1005];

int main(){         
    faster();       
    cin >> n >> S;
    for(int i=1; i<=n; i++) cin >> w[i];
    for(int i=1; i<=n; i++) cin >> v[i];
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=S; j++){
            if(j>=w[i]) F[i][j] = max(F[i-1][j], F[i-1][j-w[i]] + v[i]);
            else F[i][j] = F[i-1][j];
        }
    }
    cout << F[n][S];
    return 0;  
}          