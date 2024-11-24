#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n);
    double res = max(a[0], k-a[n-1]);;
    for(int i=1; i<n; i++){
        res = max(res, (a[i]-a[i-1]) / 2.0);
    }
    cout << fixed << setprecision(10) << res << endl;
    return 0;
}

// Last Update Version:::
/**
 *    author:  tourist
 *    created: 2024.11.23 21:17:25
**/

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

// for (auto &[x, yz] : a) {
//   auto &[y, z] = yz;
//   cin >> x >> y >> z;
// }

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, k;
  cin >> n >> k;

  vector <int> a(n);
  for (int &x : a) 
    cin >> x;

  sort (ALL(a));
  double res = max(a[0], k - a[n - 1]);

  for (int i = 1; i < n; ++i) {
    res = max(res, (a[i] - a[i - 1]) / 2.0);
  }

  cout << fixed << setprecision(10) << res << "\n";

  return 0;
}
