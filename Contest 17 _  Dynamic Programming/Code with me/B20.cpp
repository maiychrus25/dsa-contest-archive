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
    memset(F, 0, sizeof F);
    F[0] = 1;
    for(int j=1; j<=S; j++){
        for(int i=1; i<=n; i++){
            if(j>=a[i]) F[j] += F[j-a[i]];
            F[j] %= mod;
        }
    }
    cout << F[S] << endl;
    return 0;  
}          