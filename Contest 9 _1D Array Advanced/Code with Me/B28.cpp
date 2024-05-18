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
    int len = -1e9;
    map<int, int> mp;
    for(int i=0; i<n; i++){
        if(mp.count(a[i]-k)){
            len = max(len, i-mp[a[i]-k]);
        }
        if(mp.count(a[i]+k)){
            len = max(len, i-mp[a[i]+k]);
        }
        else if(!mp.count(a[i])) mp[a[i]] = i;
    }
    cout << (len==-1e9 ? -1 : len) << endl;
    return 0;
} 