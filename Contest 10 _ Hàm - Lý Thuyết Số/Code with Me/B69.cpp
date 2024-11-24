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

// OR Last Update Version
#include <bits/stdc++.h>
//@MAIY 07!!
using namespace std;
using ll = long long;

#ifdef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif

#define ALL(x) (x).begin(), (x).end()
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
#define FOD(i, a, b) for (int i = (a); i >= (b); --i) 

const int N = 1e6 + 5;
const int MOD = 1e9 + 7;

int fac[N], inv[N];

int bPow(int a, int b) {
  int ans = 1;
  while (b) {
    if (b & 1) ans = (1LL * ans * a) % MOD;
    a = (1LL * a * a) % MOD;
    b >>= 1;
  }
  return ans;
}

void init() {
  fac[0] = 1;
  for (int i = 1; i < N; ++i) 
    fac[i] = (1LL * fac[i - 1] * i) % MOD;

  inv[N - 1] = bPow(fac[N - 1], MOD - 2);
  for (int i = N - 2; i >= 0; --i)
    inv[i] = (1LL * inv[i + 1] * (i + 1)) % MOD;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  init();
  int n; cin >> n;
  if (n & 1) return cout << 0, 0;

  n /= 2;

  int x = fac[2 * n];
  int y = (1LL * inv[n + 1] * inv[n]) % MOD;

  cout << (1LL * x * y) % MOD;

  return 0;
}
