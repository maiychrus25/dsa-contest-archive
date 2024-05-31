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