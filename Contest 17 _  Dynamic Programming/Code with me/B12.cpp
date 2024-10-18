#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int main(){         
    faster();                                
    int n; cin >> n;
    int a[n+1];
    for(int i=1; i<=n; i++) cin >> a[i];
    int T[n+1] = {0}, G[n+1] = {0};
    for(int i=1; i<=n; i++){
        T[i] = a[i];
        for(int j=1; j<i; j++){
            if(a[i]>a[j]) T[i] = max(T[i], T[j] + a[i]);
        }
    }    
    G[n] = a[n];
    for(int i=n-1; i>=1; i--){
        G[i] = a[i];
        for(int j=n; j>i; j--){
            if(a[i] > a[j]) G[i] = max(G[i], G[j] + a[i]);
        }
    }
    int ans = 0;
    for(int i=1; i<=n; i++) ans = max(ans, T[i] + G[i] - a[i]);
    cout << ans << endl;
    return 0;  
}          

// Last Update: Version Clean Code
#include "bits/stdc++.h"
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

const int N = 1e3 + 5;
const int MOD = 1e9 + 7;

int T[N], G[N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n; cin >> n;
  vector <int> a(n + 1);

  for (int i = 1; i <= n; ++i)
    cin >> a[i];

  for (int i = 1; i <= n; ++i) {
    T[i] = a[i];
    for (int j = 1; j < i; ++j) {
      if (a[i] > a[j]) T[i] = max(T[i], T[j] + a[i]);
    }
  }

  G[n] = a[n];
  for (int i = n - 1; i >= 1; --i) {
    G[i] = a[i];
    for (int j = n; j > i; --j) {
      if (a[i] > a[j]) G[i] = max(G[i], G[j] + a[i]);
    }
  }

  int max_val = 0;
  for (int i = 1; i <= n; ++i)
    max_val = max(max_val, T[i] + G[i] - a[i]);
  cout << max_val << "\n";

  return 0;
}
