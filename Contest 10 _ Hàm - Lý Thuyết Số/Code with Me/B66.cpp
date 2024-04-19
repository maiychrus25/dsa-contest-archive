#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
int main() 
{
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    long long res = 1;
    for(int i=0; i<n; i++){
        res *= (a[i]%mod)%mod;
        res%=mod;
    }
    cout << res << endl;
    return 0;
}
