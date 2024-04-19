#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int nt(ll n)
{
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0) return 0;
    }
    return n > 1;
}

int isPerfect(ll n)
{
    for(int p=1; p<=33; p++)
    {
        if(nt(p))
        {
            ll tmp = (long long)(pow(2, p) - 1);
            if(nt(tmp))
            {
                ll tmp1 = (long long)(pow(2, p - 1));
                if(tmp * tmp1 == n) return 1;
            }
        }
    }
    return 0;
}

int main() {
    ll n; scanf("%lld", &n);
    if(isPerfect(n)) printf("%s", "YES\n");
    else printf("%s", "NO\n");
}