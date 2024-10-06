#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n+1];
    for(int i=1; i<=n; i++) cin >> a[i];
    ll sum = 0;
    map<int, int> mp;
    mp[0] = 0;
    int st = -1, len = -1;
    for(int i=1; i<=n; i++){
        sum+=a[i];
        if(mp.count(sum)){
            int kc = i-mp[sum];
            if(kc > len){
                len = kc;
                st = mp[sum] + 1;
            }
        }
        else if(!mp.count(sum)) mp[sum] = i;
    }
    if(len==-1) cout << "NOT FOUND" << endl;
    else{
        for(int i=st; i<st+len; i++){
            cout << a[i] << " ";
        }
    }
    return 0;
} 