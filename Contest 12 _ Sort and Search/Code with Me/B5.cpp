#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n];
    map<int, int> mp;
    for(int i=0; i<n; i++){
        cin >> a[i];
        mp[a[i]]++;
    }
    int maxFre = 0, ans = 0;
    for(auto it : mp){
        if(it.second > maxFre){
            ans = it.first;
            maxFre = it.second;
        }
    } 
    cout << ans << " " << maxFre << endl;
    return 0;
}