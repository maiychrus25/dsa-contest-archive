#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int maxn = 1e6 + 1;
 
vector<int>v;
int a, b;
 
void sinh(int number)
{
    if(number > 1e7) return;
    v.push_back(number);
    sinh(number * 10 + a);
    sinh(number * 10 + b);
}

ll gt[maxn];
void sinhGT()
{
    gt[0] = gt[1] = 1;
    for(int i = 2 ; i < maxn ; i++)
    {
        gt[i] = gt[i - 1] * i;
        gt[i] %= MOD;
    }
}

ll powMod(ll a, ll b, ll m)
{
    ll res = 1;
    a %= m;
    while(b != 0)
    {
        if(b % 2 == 1)
        {
            res *= a;
            res %= m;
        }
        a *= a;
        b /= 2;
        a %= m;
    }
    return res;
}

ll hvLap(ll n, ll x, ll y)
{
    ll tu = gt[n];
    ll mau = ( (gt[x] % MOD) * (gt[y] % MOD) ) % MOD;
    mau = powMod(mau, MOD - 2, MOD);
    return ((tu % MOD) * (mau % MOD)) % MOD;
}

ll pt(int n, int t)
{
    int tu = t - a * n;
    int mau = b - a;
    if(tu >= 0 && tu % mau == 0)
    {
        int y = tu / mau;
        int x = n - y;
        if(x >= 0 && y >= 0)
        {
            return hvLap(n, x, y);
        }
    }
    return 0;
}

int main() 
{
    int n; cin >> a >> b >> n;
    sinh(a);
    sinh(b);
    sinhGT();
    ll ans = 0;
    for(int x : v)
    {
        ans += pt(n, x);
        ans %= MOD;
    }
    cout << ans;
    return 0;
}

// OR
#include "bits/stdc++.h"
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

const int N = 1e7 + 5;
const int MOD = 1e9 + 7;

vector <int> num;
void init1(int a, int b, int nu1) {
  queue <int> q;
  q.push(nu1);

  while (!q.empty() && q.front() <= 1e7) {
    int u = q.front(); q.pop();
    num.push_back(u);
    q.push(u * 10 + a);
    q.push(u * 10 + b);
  }
} 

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

ll solve(int n, int t, int a, int b) {
  int x = t - a * n;
  int y = b - a;
  if (x >= 0 && x % y == 0) {
    int ny = x / y;
    int nx = n - ny;
    if (nx >= 0 && ny >= 0) return (1LL * fac[n] * inv[nx]) % MOD * inv[ny] % MOD;
  }
  return 0;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  init();
  int a, b, n;
  cin >> a >> b >> n;

  ll ans = 0;
  init1(a, b, a);
  init1(a, b, b);
  
  for (int x : num) {
    ans += solve(n, x, a, b);
    ans %= MOD;
  }
  cout << ans << "\n";

  return 0;
}
