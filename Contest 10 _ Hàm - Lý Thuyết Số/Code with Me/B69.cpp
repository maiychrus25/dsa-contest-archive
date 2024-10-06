#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

ll gt[1000006];

void init()
{
    gt[0] = 1;
    for(int i=1; i<1000006; i++)
    {
        gt[i] = (gt[i-1] * i)%mod;
    }
}

ll powMod(ll a, ll b)
{
    ll ans = 1;
    while(b){
        if(b%2){
            ans *= a;
            ans %= mod;
        }
        a *= a;
        a %= mod;
        b/=2;
    }
    return ans;
}

ll catalan(int n)
{
    ll ans = (gt[2*n] * powMod(gt[n+1], mod-2)) % mod;
    ans = (ans * powMod(gt[n], mod-2))%mod;
    return ans;
}

int main()
{
    init();
    int n; cin >> n;
    if(n%2) cout << 0 << endl;
    else cout << catalan(n/2);
    return 0;
}