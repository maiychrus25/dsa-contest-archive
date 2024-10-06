#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll gcd(ll a, ll b, ll &x, ll &y)
{
    if(b==0)
    {
        x=1; y=0; return a;
    }
    ll x1, y1;
    ll d = gcd(b, a%b, x1, y1);
    x=y1;
    y=x1-(a/b)*y1;
    return d;
}

ll inverse(ll a, ll m)
{
    ll x, y; 
    ll d = gcd(a, m, x, y);
    return (x%m+m)%m;
}

ll solve(ll a, ll b, ll c, ll m)
{
    ll ans = 1;
    while(b)
    {
        if(b&1)
        {
            ans = (ans*a)%m;
        }
        a = (a*a)%m;
        b/=2;
    }
    ll res = inverse(c, m);
    return (ans%m) * (res%m)%m;
}

int main()
{
    ll a, b, c, m; cin >> a >> b >> c >> m;
    cout << solve(a, b, c, m) << endl;
}