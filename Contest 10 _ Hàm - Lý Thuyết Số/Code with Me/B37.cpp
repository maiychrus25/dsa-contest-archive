#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;
int C[105][105];

ll binPow(ll a, ll b)
{
    if(b==0) return 1;
    ll tmp = binPow(a, b/2);
    if(b%2==0) return (tmp%mod) * (tmp%mod) % mod;
    return (tmp%mod) * (tmp%mod) % mod * (a%mod) % mod;
} 
 
int main()
{
    ll a, b; cin >> a >> b;
    cout << binPow(a, b) << endl;
}