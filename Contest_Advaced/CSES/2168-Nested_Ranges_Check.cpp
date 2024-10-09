// Link problem: https://cses.fi/problemset/task/2168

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
 
#define fi first
#define se second
 
struct range {
  int l, r, in;
};
 
signed main() {
  cin.tie(0) -> sync_with_stdio(0);        
 
  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif
 
  int n; cin >> n;
  vector <range> ranges(n);
  vector <int> contains(n), contained(n);
 
  int i = 0;
  for (auto &[x, y, z] : ranges) cin >> x >> y, z = i++;
  sort (ALL(ranges), [&] (const range &o1, const range &o2) -> bool {
    if (o1.l == o2.l) return o1.r > o2.r;
    return o1.l < o2.l;
  });
 
  int minEnd = 2e9;
  for (int i = n - 1; i >= 0; --i) {
    if (ranges[i].r >= minEnd)
      contains[ranges[i].in] = 1;
    minEnd = min(minEnd, ranges[i].r);
  }
 
  int maxEnd = 0;
  for (int i = 0; i < n; ++i) {
    if (ranges[i].r <= maxEnd) 
      contained[ranges[i].in] = 1;
    maxEnd = max(maxEnd, ranges[i].r);
  }
 
  for (int x : contains) cout << x << " ";
  cout << endl;
  for (int x : contained) cout << x << " ";
 
  return 0;
}
