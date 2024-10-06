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
    for(int i=0; i<=100; i++){
        for(int j=0; j<=100; j++){
            F[i][j] = -1e9;
        }
    }   
    for(int i=1; i<=n; i++) F[i][1] = a[i][1];
    for(int j=2; j<=n; j++){
        for(int i=1; i<=n; i++){
            F[i][j] = max({F[i+1][j-1], F[i-1][j-1], F[i][j-1]}) + a[i][j];
        }
    }
    cout << *max_element(F[1], F[n] + n + 1);
    return 0;  
}          