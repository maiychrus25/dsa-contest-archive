// Link problem: https://cses.fi/problemset/task/2169/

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

const int N = 2e5 + 5;
int BIT[N], a[N], n;
map <int, int> mp;

void update(int m, int idx, int val) {
  for (; idx <= m; idx += idx & -idx) {
    BIT[idx] += val;
  }
}

int query(int idx) {
  int sum = 0;
  for (; idx > 0; idx -= idx & -idx) 
    sum += BIT[idx];
  return sum;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        
 
  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n;
  set <int> ms;

  vector <range> ranges(n);
  for (int i = 0; i < n; ++i) {
    int l, r;
    cin >> l >> r;
    ms.insert(r);
    ranges[i] = {l, r, i};
  }

  int cnt = 0;
  for (int x : ms) mp[x] = ++cnt;
  sort (ranges.begin(), ranges.end(), [&] (const range &o1, const range &o2) -> bool {
    if (o1.l == o2.l) return o1.r > o2.r;
    return o1.l < o2.l;
  });

  update(cnt, mp[ranges[n-1].r], 1);

  int ans[n] = {0};
  for (int i = n - 2; i >= 0; --i) {
    ans[ranges[i].in] += query(mp[ranges[i].r]);
    update(cnt, mp[ranges[i].r], 1);
  }

  for (int i = 0; i < n; ++i)
    cout << ans[i] << " ";

  memset (ans, 0, sizeof ans);
  memset (BIT, 0, sizeof BIT);

  update(cnt, 1, 1);
  update(cnt, mp[ranges[0].r] + 1, -1);

  for (int i = 1; i < n; ++i) {
    ans[ranges[i].in] += query(mp[ranges[i].r]);
    update(cnt, 1, 1);
    update(cnt, mp[ranges[i].r] + 1, -1);
  }

  cout << endl;
  for (int i = 0; i < n; ++i) cout << ans[i] << " \n"[i == n - 1];

  return 0;
}