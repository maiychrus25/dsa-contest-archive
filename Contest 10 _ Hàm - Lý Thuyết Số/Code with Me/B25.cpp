#include <bits/stdc++.h>
using namespace std;
int prime[10000005];

using ll = long long;

int check(ll n)
{
    int x = sqrt(n);
    if(1ll * x * x == n) return 1;
    return 0;
}

int main() {
    ll n; scanf("%lld", &n);
    if(check(n)) printf("%s", "YES\n");
    else printf("%s", "NO\n");
}