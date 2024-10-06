// Link problem: https://oj.vnoi.info/problem/qbgame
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

const int M = 8;
const int N = 10005;

int n;
int a[M][N];
ll dp[1 << M][N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n;

  ll ans = numeric_limits <ll> :: min();

  for (int i = 0; i < M; ++i) {
    for (int j = 0; j < n; ++j) {
      cin >> a[i][j];
      ans = max(ans, (ll) a[i][j]);
    }
  }

  if (ans < 0) {
    return cout << ans, 0;
  }

  vector <int> valid;
  for (int mask = 0; mask < (1 << M); ++mask) {
    bool ok = 1;
    for (int i = 0; i + 1 < M; ++i) {
      if ((mask & (1 << i)) && (mask & (1 << (i + 1)))) ok = 0;
    }
    if (ok) valid.push_back(mask);
  }

  // TH: base xu ly cot dau tien
  for (int mask : valid) {
    ll sum = 0;
    for (int i = 0; i < M; ++i) {
      if (mask & (1 << i)) 
        sum += a[i][0];
      dp[mask][0] = sum;
    }
  }
  
  for (int  c = 1; c < n; ++c) {
    for (int mask : valid) {
      for (int prv_mask : valid) {
        bool ok = 1;
        for (int i = 0; i < M; ++i) 
          if ((mask & (1 << i)) && (prv_mask & (1 << i))) ok = 0;

        if (ok) {
          ll sum = 0;
          for (int j = 0; j < M; ++j) 
            if (mask & (1 << j)) 
              sum += a[j][c];
          dp[mask][c] = max(dp[mask][c], dp[prv_mask][c - 1] + sum);
        }
      }
    }
  }

  for (int mask : valid) 
    ans = max(ans, dp[mask][n - 1]);
  cout << ans << '\n';

  return 0;
}