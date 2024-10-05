#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
ll F[200005];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, t; cin >> n >> t;
    int a[n];
    for(int &x : a) cin >> x;
    while(t--){
        int l, r; cin >> l >> r;
        l--; r--;
        F[l] += 1;
        F[r+1] -= 1;
    }
    for(int i=0; i<n; i++){
        if(i == 0) F[i] = F[i];
        else F[i] = F[i-1] + F[i];
    }
    sort(a, a + n, greater<int> ());
    sort(F, F + n, greater<int> ());
    ll ans = 0;
    for(int i=0; i<n; i++){
        ans += 1ll * F[i] * a[i];
    }
    cout << ans << endl;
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

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, T;
  cin >> n >> T;

  vector <int> a(n), F(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  while (T--) {
    int l, r;
    cin >> l >> r;
    l--; r--;
    F[l] += 1;
    F[r + 1] -= 1;
  }

  for (int i = 0; i < n; ++i) {
    if (i == 0) F[i] = F[i];
    else F[i] = F[i] + F[i - 1];
  }

  sort (a.begin(), a.end(), greater <int> ());
  sort (F.begin(), F.end(), greater <int> ());

  int ans = 0;
  for (int i = 0; i < n; ++i) {
    ans += F[i] * a[i];
  }
  // tu tuong bai nay la: minh se su dung bang hieu de tinh gia tri cua mang sau khi tang
  // sau do minh cong don lai va sort theo thu tu giam dan ca 2 mang
  // tu tuong tham lam de nhung chi so duoc tang nhieu thi di voi gia tri lon trong mang a

  cout << ans << "\n";

  return 0;
}
