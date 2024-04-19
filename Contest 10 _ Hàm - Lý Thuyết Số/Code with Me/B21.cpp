#include <bits/stdc++.h>
using namespace std;
int prime[10000005];
using ll = long long;

int main() {
    ll a, b; cin >> a >> b;
    ll x = sqrt(a);
    ll y = sqrt(b);
    if(x * x < a) x+=1;
    for(ll i=x; i<=y; i++)
    {
        cout << i * i << " ";
    }
}