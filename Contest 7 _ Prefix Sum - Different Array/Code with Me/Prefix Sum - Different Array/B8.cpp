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

const int mod = (int) 1e9 + 7;
using T = pair<int, pair<int, int>>;

signed main() {
    cin.tie(0)->sync_with_stdio(0);

    #ifndef MAIY
        freopen("in1.txt", "r", stdin);
    #endif

    int n, m, k;
    cin >> n >> m >> k;

    vector <int> a(n + 1, 0);
    for (int i = 1; i <= n; ++i)
    	cin >> a[i];

    vector <T> b(m + 1);
    vector <int> F(n + 1);
    vector <int> D(n + 1, 0);

    for (int i = 1; i <= m; ++i)
    	cin >> b[i].fi >> b[i].se.fi >> b[i].se.se;
    
    for (int i = 1; i <= k; ++i) {
    	int l, r;
    	cin >> l >> r;

    	D[l] += 1;
    	D[r + 1] -= 1;
    }

    for (int i = 1; i <= n; ++i)
    	D[i] = D[i] += D[i-1];

    // creat prefix difference
    for (int i = 1; i <= n; ++i)
    	F[i] = a[i] - a[i-1];

    for (int i = 1; i <= m; ++i) {
    	T c = b[i];
    	int ts = D[i];

    	F[c.fi] += ts * c.se.se;
    	F[c.se.fi + 1] -= ts * c.se.se; 
    }

    for (int i = 1; i <= n; ++i)
    	F[i] = F[i] + F[i-1];

    for (int i = 1; i <= n; ++i)
    	cout << F[i] << " \n"[i == n];

    return 0;
}

// Update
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

struct ask {
  int l, r, d;
};

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, m, k;
  cin >> n >> m >> k;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) 
    cin >> a[i];

  vector <ask> list(m);
  for (auto &[l, r, d] : list) 
    cin >> l >> r >> d;

  vector <int> D(n + 1, 0);
  for (int i = 1; i <= k; ++i) {
    int l, r;
    cin >> l >> r;
    D[l] += 1;
    D[r + 1] -= 1;
  }
  for (int i = 1; i <= n; ++i) 
    D[i] += D[i - 1];

  vector <int> F(n + 1, 0);
  for (int i = 1; i <= n; ++i) {
    F[i] = a[i] - a[i - 1];
  }

  for (int i = 1; i <= m; ++i) {
    ask t = list[i-1];
    F[t.l] += t.d * D[i];
    F[t.r + 1] -= t.d * D[i];
  }

  for (int i = 1; i <= n; ++i) {
    F[i] += F[i - 1];
  }
  for (int x : F) cout << x << " ";

  return 0;
}
