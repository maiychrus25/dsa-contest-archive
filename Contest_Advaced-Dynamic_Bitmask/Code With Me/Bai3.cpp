// Link problem: https://cses.fi/problemset/task/2181/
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

int n, m;
int dp[1 << N][M];

// dp(mask, c): tong so cach lat gach sao cho lap day day tu 1 ... c - 1, cot c co trang thai la mask
vector <int> valid[1 << N];

void gen(int cur_mask, int next_mask, int i) {
  if (i == n) {
    valid[cur_mask].push_back(next_mask); return;
  }

  if (cur_mask & (1 << i)) {
    gen(cur_mask, next_mask, i + 1);
  }
  else {
    // Dat duoc 1 vien gach
    // Dat vien gach theo chieu ngang
    gen(cur_mask, next_mask | (1 << i), i + 1);
    
    // Dat vien gach theo chieu doc
    if (i + 1 < n && (cur_mask & (1 << (i + 1))) == 0) {
      gen(cur_mask, next_mask, i + 2);
    }
  }
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> m;

  // sinh ra cac trang thai hop le tiep theo cua x
  for (int mask = 0; mask < (1 << n); ++mask) {
    gen(mask, 0, 0);
  }

  dp[0][1] = 1;
  for (int c = 1; c <= m; ++c) {
    for (int mask = 0; mask < (1 << n); ++mask) {
      for (int next_mask : valid[mask]) {
        dp[next_mask][c + 1] = (1LL * dp[next_mask][c + 1] + dp[mask][c]) % mod;
      }
    }
  }

  cout << dp[0][m+1] << "\n";

  return 0;
}