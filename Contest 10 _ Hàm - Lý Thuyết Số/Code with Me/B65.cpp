#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

ll pow2[50];

ll powMod(int a, int b)
{
    ll ans = 1;
    a%=10;
    while(b)
    {
        if(b%2) ans = (ans*a)%10;
        a = (a*a)%10;
        b/=2;
    }
    return ans;
}

int main()
{
    int q, x; cin >> q >> x;
    cout << powMod(q, x) << endl;
    return 0;
}