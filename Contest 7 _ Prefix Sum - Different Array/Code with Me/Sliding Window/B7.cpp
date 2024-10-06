#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    int st = 0, l = 0, minLen = 1e9, cur_sum = 0;
    for(int r=0; r<n; r++){
        cur_sum += a[r];
        while(cur_sum >= k){
            if(r-l+1 < minLen){
                st = l;
                minLen = r-l+1;
            }
            cur_sum -= a[l++];
        }
    }
    if(minLen==1e9) cout << -1 << endl;
    else for(int i=st; i<st+minLen; i++) cout << a[i] << " ";
    return 0;
} 