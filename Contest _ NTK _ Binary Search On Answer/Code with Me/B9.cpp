bool isPossible(int mid, int n, int k, vector<int> &stalls){
    int coord = stalls[0] ;
    int cnt =  1;
    for(int i = 1; i < n; i++){
        if(stalls[i] - coord >= mid){
            coord = stalls[i] ;
            cnt++ ;
        }
    }
    return cnt>=k ;
}
public:
int maximumTastiness(vector<int>& stalls, int k) {
    int n = stalls.size() ;
    sort(stalls.begin(), stalls.end()) ;
    int low = 1, high = stalls[n-1] - stalls[0] ;
    int res = 0 ;
    while(low <= high){
        int mid = (low + high) >> 1;
        if(isPossible(mid, n, k, stalls)){
            res = mid ;
            low = mid + 1 ;
        }else{
            high = mid - 1;
        }
    }
    return res;
}

// Last Update Version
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
int a[N], n, k, m;

ll f(ll mid) {
  int coord = a[0], cnt = 1;
  for (int i = 1; i < n; ++i) {
    if (a[i] - coord >= mid) {
      cnt++;
      coord = a[i];
    }
  }
  return cnt >= k;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> k;
  for (int i = 0; i < n; ++i) 
    cin >> a[i];

  sort (a, a + n);

  ll left = 0, right = 1e14, ans = -1;
  while (left <= right) {
    ll mid = (left + right) >> 1;
    if (f(mid)) {
      ans = mid;
      left = mid + 1;
    } else right = mid - 1;
  }

  cout << ans << "\n";

  return 0;
}
