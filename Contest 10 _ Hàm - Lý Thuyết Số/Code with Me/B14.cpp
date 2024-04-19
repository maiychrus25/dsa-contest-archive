#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;

ll degree(ll n, int p)
{
    ll ans=0;
    for(ll i=p; i<=n; i*=p)
    {
        ans += (n/i)%mod;
        ans%=mod;
    }
    return ans;
}

int main()
{
    ll n; cin >> n;
    cout << degree(n, 5) << endl;
}