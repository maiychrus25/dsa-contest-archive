#include <bits/stdc++.h>
using namespace std;
int prime[10000005];

using ll = long long;

ll pt(ll n)
{
    ll sum = 0;
    for(int i=1; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            sum += i;
            if(i!=n/i) sum += n/i;
        }
    }
    return sum;
}

int main() {
    ll n; scanf("%lld", &n);
    printf("%lld", pt(n));
}