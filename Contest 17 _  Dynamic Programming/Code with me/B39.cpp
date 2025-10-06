// DAY BOMBA
// https://codeforces.com/problemset/problem/837/D

/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.08.07 19:54:17
**/

#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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

const int N = 205;

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, k;
  cin >> n >> k;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <int> p2(n + 5, 0);
  vector <int> p5(n + 5, 0);
  for (int i = 1; i <= n; ++i) {
    int pp2 = 0, pp5 = 0;
    int num = a[i];
    while (num % 2 == 0) {
      ++pp2;
      num /= 2;
    }
    while (num % 5 == 0) {
      ++pp5;
      num /= 5;
    }
    p2[i] += pp2;
    p5[i] += pp5;
  }

  int max5 = accumulate(p5.begin(), p5.end(), 0);
  vector <vector <vector <int>>> dp(n + 5, vector <vector <int>> (k + 5, vector <int> (max5 + 5, -1e9)));
  dp[0][0][0] = 0;
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j <= k; ++j) {
      for (int p = 0; p <= max5; ++p) {
        if (dp[i][j][p] < 0) continue;
        // khong chon phan tu thu i
        dp[i + 1][j][p] = max(dp[i + 1][j][p], dp[i][j][p]);

        // chon phan tu thu i
        if (j + 1 <= k && p + p5[i + 1] <= max5) {
          dp[i + 1][j + 1][p + p5[i + 1]] = max(dp[i + 1][j + 1][p + p5[i + 1]], dp[i][j][p] + p2[i + 1]);
        }
      }
    }
  }

  int res = 0;
  for (int p = 0; p <= max5; ++p) {
    if (dp[n][k][p] >= 0) res = max(res, min(p, dp[n][k][p]));
  }
  cout << res << "\n";

  return 0;
}

// Solution 2: Knapsack 2D
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.08.07 19:54:17
**/

#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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

const int N = 205;

#define int long long

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, k;
  cin >> n >> k;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <int> p2(n + 5, 0);
  vector <int> p5(n + 5, 0);
  for (int i = 1; i <= n; ++i) {
    int pp2 = 0, pp5 = 0;
    int num = a[i];
    while (num % 2 == 0) {
      ++pp2;
      num /= 2;
    }
    while (num % 5 == 0) {
      ++pp5;
      num /= 5;
    }
    p2[i] += pp2;
    p5[i] += pp5;
  }

  int max5 = accumulate(p5.begin(), p5.end(), 0);
  vector <vector <int>> dp(k + 5, vector <int> (max5 + 5, -1e9));
  dp[0][0] = 0;
  for (int i = 1; i <= n; ++i) {
    for (int j = k - 1; j >= 0; --j) {
      for (int p = 0; p <= max5; ++p) {
        if (dp[j][p] < 0) continue;
        
        if (p + p5[i] <= max5)
          dp[j + 1][p + p5[i]] = max(dp[j + 1][p + p5[i]], dp[j][p] + p2[i]);
      }
    }
  }

  int res = 0;
  for (int p = 0; p <= max5; ++p) {
    if (dp[k][p] >= 0) res = max(res, min(p, dp[k][p]));
  }
  cout << res << "\n";

  return 0;
}
