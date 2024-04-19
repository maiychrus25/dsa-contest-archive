#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int maxn = 1e6 + 1;
 
vector<int>v;
int a, b;
 
void sinh(int number)
{
    if(number > 1e7) return;
    v.push_back(number);
    sinh(number * 10 + a);
    sinh(number * 10 + b);
}

ll gt[maxn];
void sinhGT()
{
    gt[0] = gt[1] = 1;
    for(int i = 2 ; i < maxn ; i++)
    {
        gt[i] = gt[i - 1] * i;
        gt[i] %= MOD;
    }
}

ll powMod(ll a, ll b, ll m)
{
    ll res = 1;
    a %= m;
    while(b != 0)
    {
        if(b % 2 == 1)
        {
            res *= a;
            res %= m;
        }
        a *= a;
        b /= 2;
        a %= m;
    }
    return res;
}

ll hvLap(ll n, ll x, ll y)
{
    ll tu = gt[n];
    ll mau = ( (gt[x] % MOD) * (gt[y] % MOD) ) % MOD;
    mau = powMod(mau, MOD - 2, MOD);
    return ((tu % MOD) * (mau % MOD)) % MOD;
}

ll pt(int n, int t)
{
    int tu = t - a * n;
    int mau = b - a;
    if(tu >= 0 && tu % mau == 0)
    {
        int y = tu / mau;
        int x = n - y;
        if(x >= 0 && y >= 0)
        {
            return hvLap(n, x, y);
        }
    }
    return 0;
}

int main() 
{
    int n; cin >> a >> b >> n;
    sinh(a);
    sinh(b);
    sinhGT();
    ll ans = 0;
    for(int x : v)
    {
        ans += pt(n, x);
        ans %= MOD;
    }
    cout << ans;
    return 0;
}