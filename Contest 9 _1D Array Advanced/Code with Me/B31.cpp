#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, k; cin >> n >> k; 
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    map<int, int> mp;
    int sum = 0, len = -1;
    for(int i=0; i<n; i++){
        sum += a[i];
        int r = sum % k;
        if(sum%k==0){
            len = max(len, i+1);
        }
        if(sum<0) r += k;
        if(mp.count(r)){
            len = max(len, i-mp[r]);
        }
        else if(!mp.count(r)){
            mp[r] = i;
        }
    }
    cout << len << endl;
    return 0;
} 