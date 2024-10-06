// Link problem: https://oj.vnoi.info/problem/lem3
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

const int N = 20;
// dp(mask, u): chi phi nho nhat cua trang thai hien tai voi thanh pho dang xet la u
int dp[1 << N][N]; 
int c[N][N], n;

int solve(int mask, int u) {
  if (dp[mask][u] != -1) return dp[mask][u];
  if (mask == (1 << n) - 1) return 0;

  int ans = 1e9;
  for (int v = 0; v < n; ++v) {
    if ((mask & (1 << v)) == 0) {
      int new_mask = mask | (1 << v);
      ans = min(ans, solve(new_mask, v) + c[u][v]);
    }
  }
  return dp[mask][u] = ans;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifndef MAIY 
    freopen("in1", "r", stdin); 
  #endif
 
  cin >> n;
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      cin >> c[i][j];
    }
  }

  int ans = 1e9;
  for (int u = 0; u < n; ++u) {
    memset (dp, -1, sizeof dp);
    int cur = solve(1 << u, u);
    ans = min(ans, cur);
  }

  cout << ans << '\n';

  return 0;
}

// cach 2 co them truy vet duong di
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

const int N = 20;
// dp(mask, u): chi phi nho nhat cua trang thai hien tai voi thanh pho dang xet la u
int dp[1 << N][N]; 
int c[N][N], n;

// mang truy vet
pair <int, int> trace[1 << N][N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifndef MAIY 
    freopen("in1", "r", stdin); 
  #endif
 
  cin >> n;
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      cin >> c[i][j];
    }
  }

  memset (dp, 0x3f, sizeof dp);
  for (int u = 0; u < n; ++u) {
    dp[1 << u][u] = 0;
    trace[1 << u][u] = {0, 0};
  }

  for (int mask = 0; mask < (1 << n); ++mask) {
    for (int u = 0; u < n; ++u) {
      if (mask & (1 << u)) {// thanh pho nay phai duoc tham truoc do
        for (int v = 0; v < n; ++v) {
          if ((mask & (1 << v)) == 0) { // tai trang thai nay thi u chua tham
            int n_mask = mask | (1 << v);
            if (dp[n_mask][v] >  dp[mask][u] + c[u][v]) {
              dp[n_mask][v] = dp[mask][u] + c[u][v];
              trace[n_mask][v] = make_pair(mask, u);
            }
          }
        }
      }
    }
  }
  int ans = 1e9;
  pair <int, int> opt_mask;

  for (int u = 0; u < n; ++u) {
    if (ans > dp[(1 << n) - 1][u]) {
      ans = dp[(1 << n) - 1][u];
      opt_mask = make_pair((1 << n) - 1, u);
    }
  }

  cout << ans << '\n';
  vector <int> path;

  while (opt_mask.first != 0) {
    path.push_back(opt_mask.second);
    opt_mask = trace[opt_mask.first][opt_mask.second];
  }

  reverse(path.begin(), path.end());
  for (int x : path) cout << x << " ";

  return 0;
}