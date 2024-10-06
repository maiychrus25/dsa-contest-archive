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


// Luu Y:
//     + Ham Don dieu Giam
//     + Neu f(mid)<=k thi xet xem neu minh giam tong nho di lieu co the chia mang thanh cac mang con nho hon k ko
//     + Neu f(mid)>k thi tang tong len de giam mang con xuong


int SpeedEatingChecks(vector<int> v, int mid, int h){
    int curHour = 0;
    for(int i=0; i<v.size(); i++){
        curHour += ceil(1.0 * v[i] / mid);
    }
    return curHour <= h;
}

int minEatingSpeed(vector<int> v, int h){
    int left = 1, right = *max_element(v.begin(), v.end()), res = -1;
    while(left<=right){
        int mid = (left + right) >> 1;
        if(SpeedEatingChecks(v, mid, h)){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    return res;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    faster();
    int n, h; cin >> n >> h;
    vector<int> v(n);
    for(int &x : v) cin >> x;
    cout << minEatingSpeed(v, h) << endl;
    return 0;  
}

