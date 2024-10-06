#include <bits/stdc++.h>
using namespace std;
int prime[10000005];

using ll = long long;

int pt(ll n)
{
    ll d = 0;
    for(int i=1; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            d++;
            if(i!=n/i) d++;
        }
    }
    return d;
}

int main() {
    ll n; scanf("%lld", &n);
    printf("%d", pt(n));
}