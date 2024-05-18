#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    map<int, int> mp;
    for(int x : a){
        mp[x]++;
        if(mp[x]==2){
            cout << x << endl;
            return 0;
        }
    }
    cout << -1 << endl;
    return 0;
} 