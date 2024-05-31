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

// Luu Y: Ham Don Dieu Tang
        // Neu thoi gian tang so luong cv lam duoc tang
        // Neu thoi gian giam so luong cv lam duoc giam

int n, totalTrips, a[1000001];

int f(ll mid){
    ll res = 0;
    for(int i=0; i<n; i++){
        res += mid / a[i];
    }
    return res >= totalTrips;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    faster();
    cin >> n >> totalTrips;
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    ll left = 1, right = 1ll * totalTrips * *min_element(a, a + n), res = -1;
    while(left<=right){
        ll mid = (left + right) >> 1;
        if(f(mid)){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    cout << res << endl;
    return 0;  
}

// cach 2
class Solution {
public:
    int currentTimeChecks(vector<int> time, long long mid, int totalTrips){
        long long curTrips = 0;
        for(int x : time){
            curTrips += mid / x;
        }
        cout << curTrips << " ";
        return curTrips >= totalTrips;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long left = 1, right = 1ll * totalTrips * *min_element(time.begin(), time.end()), res = -1;
        while(left<=right){
            long long mid = (left + right) >> 1;
            if(currentTimeChecks(time, mid, totalTrips)){
                res = mid;
                right = mid - 1;
            }
            else left = mid + 1;
            cout << left << " " << right << " " << mid << "\n";
        }
        return res;
    }
};