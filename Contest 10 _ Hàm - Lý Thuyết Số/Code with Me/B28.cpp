#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int check(ll n)
{
    while(n)
    {
        int tmp=n%10;
        if(tmp!=0 && tmp!=6 && tmp!=8) return 0;
        n/=10;
    }
    return 1;
}

int main() {
    ll n; scanf("%lld", &n);
    if(check(n)) printf("1\n");
    else printf("0\n");
}