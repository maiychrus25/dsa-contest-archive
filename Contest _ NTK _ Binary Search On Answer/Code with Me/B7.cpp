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
const int maxn = 5 * 1e5 + 5;
const int mod = 1e9 + 7;

// Luu Y: Ham Don Dieu Tang
        // Neu thoi gian tang so luong cv lam duoc tang
        // Neu thoi gian giam so luong cv lam duoc giam

int n, m, k, a[maxn];

int f(int mid){
    int cnt = 0, cur_cnt = 0;
    for(int i=0; i<n; i++){
        if(a[i]<=mid){
            cur_cnt++;
            if(cur_cnt==k){
                cnt++;
                cur_cnt = 0;
            }
        }
        else cur_cnt = 0;
    }
    return cnt >= m;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    faster();
    cin >> n >> m >> k;
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    int left = *min_element(a, a + n), right = *max_element(a, a + n), res = -1;
    while(left<=right){
        int mid = (left + right) >> 1;
        if(f(mid)){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    cout << res << endl;
    return 0;  
}

// Cach 2

class Solution {
public:
    
    #define ll long long

    int currentDayChecks(vector<int> bloomDay, ll mid, int m, int k){
        int cntFlowers = 0, cntBouquest = 0;
        for(int x : bloomDay){
            if(x<=mid) {
                cntFlowers++;
                if(cntFlowers>=k){
                    cntBouquest++; cntFlowers=0;
                }
            }
            else cntFlowers = 0;
        }
        return cntBouquest>=m;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        ll left = *min_element(bloomDay.begin(), bloomDay.end()), right = 1ll * k * *max_element(bloomDay.begin(), bloomDay.end()), res = -1;
        while(left<=right){
            ll mid = (left + right) >> 1;
            if(currentDayChecks(bloomDay, mid, m, k)){
                res = mid;
                right = mid - 1;
            }
            else left = mid + 1;
        } 
        return res;
    }
};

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
int a[N], n, k, m;

ll f(ll mid) {
  ll ans = 0, cnt = 0;
  for (int i = 0; i < n; ++i) {
    if (a[i] <= mid) {
      cnt++;
      if (cnt == k) {
        ans++;
        cnt = 0;
      }
    } else cnt = 0;
  }
  return ans;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> m >> k;
  for (int i = 0; i < n; ++i)
    cin >> a[i];

  ll left = *min_element(a, a + n), right = 1e15, ans = -1;
  while (left <= right) {
    ll mid = (left + right) >> 1;
    if (f(mid) >= m || mid < 0) {
      ans = mid;
      right = mid - 1;
    } else left = mid + 1;
  }

  cout << ans << "\n";

  return 0;
}
