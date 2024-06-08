#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 100001

int F[maxn];

int main(){         
    faster();      
    int n; cin >> n;
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        F[i] = i;
        for(int j=1; j*j<=i; j++){
            F[i] = min(F[i], 1 + F[i-j*j]);
        }
    }
    cout << F[n];
    return 0;  
}          