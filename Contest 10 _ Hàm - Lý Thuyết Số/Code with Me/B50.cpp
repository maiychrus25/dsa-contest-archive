#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

ll gcd(ll a, ll b, ll &x, ll &y)
{
    if(b==0)
    {
        x = 1; y = 0; return a;
    }
    ll x1, y1;
    ll d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a/b) * y1;
    return d;
}

ll invert(ll a, ll m)
{
    ll x, y; 
    ll d = gcd(a, m, x, y);
    if(d!=1) return -1;
    return (x % m + m) % m;
}

int main() {
    ll a, b; cin >> a >> b;
    cout << invert(a, b) << endl;
}