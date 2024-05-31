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


int n, m, a[1000001];

int f(int mid){
    int cnt = 0;
    for(int x : a){
        cnt += ceil(1.0 * x / mid);
    }
    return cnt <= n;
}

int main(){
    faster();
    cin >> n >> m;
    for(int i=0; i<m; i++){
        cin >> a[i];
    }
    int left = 1, right = *max_element(a, a + m), res = -1;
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

class Solution {
    bool isValid(int mid, vector<int>& quantities, int n){
        int cnt = 0 ;
        for(auto &it: quantities){
            cnt += (it / mid) ;
            if(it % mid != 0){
                cnt++ ;
            }
        }
        return cnt <= n ;
    }
public:
    int minimizedMaximum(int n, vector<int>& quantities) {
        int low = 1, high = *max_element(quantities.begin(), quantities.end()) ;
        int res = -1 ;
        
        while(low <= high){
            int mid = (low + high)/2 ;
            if(isValid(mid, quantities, n) == true){
                res = mid ;
                high = mid - 1 ;
            }else{
                low = mid + 1 ;
            }
        }
        
        return res ;
    }
};