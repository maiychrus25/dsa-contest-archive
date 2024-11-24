#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define sz size()
#define ll long long
#define FOR(i, a, b) for(int i = a; i <= b; ++i)
#define FORD(i, a, b) for(int i = a; i > b; --i)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define vi vector<int>
#define vll vector<ll>
#define endl '\n'
const int maxn = 5 * 1e4 + 5;
const int mod = 1e9 + 7;

int n, k, a[maxn];

int f(int mid){
    int res = 0;
    for(int i=0; i<n; i++){
        res += ceil(1.0 * a[i] / mid);
    }
    return res;
}

int main(){
    faster();
    cin >> n >> k;
    for(int i=0; i<n; i++) cin >> a[i];
    int left = 1, right = *max_element(a, a + n), res = -1;
    while(left<=right){
        int mid = (left + right) >> 1;
        if(f(mid)<=k){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    cout << res << endl;
    return 0;  
}

// Update Last Version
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

const int N = 2e5 + 5;
int a[N], n, threshold;

ll f(ll mid) {
  ll ans = 0;
  for (int i = 0; i < n; ++i) {
    ans += ceil(1.0 * a[i] / mid);
  }
  return ans;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> threshold;
  for (int i = 0; i < n; ++i)
    cin >> a[i];

  ll left = 1, right = 1e18, ans = -1;
  while (left <= right) {
    ll mid = (left + right) >> 1;
    if (f(mid) <= threshold || mid < 0) {
      ans = f(mid);
      right = mid - 1;
    } else left = mid + 1;
  }

  cout << ans << "\n";

  return 0;
}
