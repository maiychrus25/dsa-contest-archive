// Link Problem: https://cses.fi/problemset/task/1653/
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

const int N = 15;
const int M = 1e3 + 5;
const int mod = 1e9 + 7;

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, w;
  cin >> n >> w;

  vector <int> x(n);
  for (int i = 0; i < n; ++i) cin >> x[i];

  vector <pair <int, int>> dp(1 << n);
  // dp(mask): {so chuyen thang may min de co trang thai la mask, trong tai cua thang may hien tai}

  for (int mask = 0; mask < (1 << n); ++mask)
    dp[mask] = {1e9, 0};
  dp[0] = {1, 0};

  for (int mask = 0; mask < (1 << n); ++mask) {
    for (int i = 0; i < n; ++i) {
      if (mask & (1 << i)) continue;

      int next_mask = mask | (1 << i);
      if (dp[mask].second + x[i] <= w) 
        dp[next_mask] = min(dp[next_mask], make_pair(dp[mask].first, dp[mask].second + x[i]));
      else 
        dp[next_mask] = min(dp[next_mask], make_pair(dp[mask].first + 1, x[i]));
    }
  }

  cout << dp[(1 << n) - 1].first << "\n";

  return 0;
}