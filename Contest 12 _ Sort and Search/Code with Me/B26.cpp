#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, x; cin >> n >> x;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n);
    for(int i=0; i<n; i++){
        int *it = lower_bound(a + i + 1, a + n, a[i] + x);
        if(*it == a[i] + x){
            cout << 1  << endl;
            return 0;
        }
    }
    cout << -1 << endl;
    return 0;
}