#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
const int maxn = 1e6 + 1;

int main() 
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) {
        cin >> x;
    }
    long long ans = 1;
    map<int, int> mp;
    for(int x : a){
        for(int i=2; i<=sqrt(x); i++){
            while(x%i==0){
                mp[i]++; x/=i;
            }
        }
        if(x!=1) mp[x]++;
    }
    for(auto it : mp){
        ans *= (it.second + 1) % mod;
        ans %= mod;
    }
    cout << ans << endl;
    return 0;
}