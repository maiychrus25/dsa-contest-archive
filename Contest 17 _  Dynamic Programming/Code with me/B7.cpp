#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    

int F[1000001];

int main(){         
    faster();  
    int n; cin >> n;
    int a[n+1];          
    for(int i=1; i<=n; i++) cin >> a[i];          
    memset(F, 0, sizeof F);
    F[1] = a[1];
    F[2] = max(a[1], a[2]);
    for(int i=3; i<=n; i++) F[i] = max(F[i-2] + a[i], F[i-1]);
    cout << F[n] << endl;
    return 0;  
}          