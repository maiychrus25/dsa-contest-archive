#include <bits/stdc++.h>
using namespace std;
int prime[10000005];

using ll = long long;

int main() {
    ll a, b; scanf("%lld%lld", &a, &b);
    int x = sqrt(a), y = sqrt(b);
    if(1ll * x * x < a) x+=1;
    int d=0;
    for(int i=x; i<=y; i++)
    {
        d++;
    }
    cout << d << endl;
}