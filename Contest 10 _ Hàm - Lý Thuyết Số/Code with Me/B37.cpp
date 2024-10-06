#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;
int C[105][105];

ll binPow(ll a, ll b)
{
    if(b==0) return 1;
    ll tmp = binPow(a, b/2);
    if(b%2==0) return (tmp%mod) * (tmp%mod) % mod;
    return (tmp%mod) * (tmp%mod) % mod * (a%mod) % mod;
} 
 
int main()
{
    ll a, b; cin >> a >> b;
    cout << binPow(a, b) << endl;
}

// or
#include <bits/stdc++.h>
//@MAIY 07!!
using namespace std;
using ll = long long;

#ifndef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif

#define fi first
#define se second

using T = pair <string, int>;
const int mod = (int) 1e9 + 7;
const int maxn = (int) 1e6 + 5;

signed main() {
    cin.tie(0)->sync_with_stdio(0);

    #ifndef MAIY
        freopen("in1.txt", "r", stdin);
    #endif
    
   	auto binPow = [&] (ll a, ll b) {
   		ll ans = 1;
   		while (b) {
   			if (b & 1) ans = (ans * a) % mod;
   			a = (a * a) % mod;
   			b >>= 1;
   		}
   		return ans;
   	};

   	ll n, m; cin >> n >> m;
   	cout << binPow(n, m) << '\n';

    return 0;
}
