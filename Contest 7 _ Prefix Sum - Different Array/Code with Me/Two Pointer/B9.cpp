#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    ll cnt = 0;
    multiset<int> se;
    int r = 0, l = 0;
    while(r<n){
        se.insert(a[r]);
        while(*(se.rbegin()) - *(se.begin()) > k){
            int o1 = *se.begin(), o2 = *se.rbegin();
            se.erase(se.find(a[l])); l++;
        }
        cnt += r-l+1;
        r++;
    }
    cout << cnt << endl;
    return 0;
} 