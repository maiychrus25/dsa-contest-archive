#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

ll powMod(ll a, ll b, ll c)
{
    ll ans = 1;
    while(b)
    {
        if(b % 2)
        {
            ans *= (a % c);
            ans %= c;
        }
        a *= (a % c);
        a %= c;
        b /= 2;
    }
    return ans;
}

ll invert(ll a, ll p)
{
    return powMod(a, p-2, p);
}

int main() {
    int n, k; cin >> n >> k;
    ll F[n+1] = {0};
    F[0] = 1;
    for(int i=1; i<=n; i++)
    {
        F[i] = F[i-1] * i;
        F[i] %= mod;
    }
    ll mau = (F[k] % mod) * (F[n-k] % mod) % mod;
    ll tu = F[n];
    ll ive = invert(mau, mod);
    cout << tu * ive % mod << endl;
}