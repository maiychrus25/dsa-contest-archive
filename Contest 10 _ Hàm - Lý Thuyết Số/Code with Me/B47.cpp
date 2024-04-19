#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
using ll = long long;

ll binPow(int a, int b, int mod)
{
    ll ans = 1;
    ll num = a;
    while(b)
    {
        if(b&1) ans = (ans*num)%mod;
        num = (num * num) % mod;
        b>>=1;
    }
    return ans;
}

int main() {
    int t; cin >> t;
    int mod = 1e9 + 7;
    while(t--)
    {
        int a, b, c; cin >> a >> b >> c;
        int r = binPow(b, c, mod-1);
        cout << binPow(a, r, mod) << endl;
    }
}