#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[1000001];
  
int main(){         
    faster();         
    int n, S; cin >> n >> S; 
    int a[n+1];
    for(int i=1; i<=n; i++) cin >> a[i];     
    for(int i=1; i<=S; i++) F[i] = 1e9;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=S; j++){
             if(j>=a[i]) F[j] = min(F[j], F[j-a[i]] + 1);
        }
    }       
    if(F[S]==1e9) cout << -1;
    else cout << F[S];
    return 0;  
}          