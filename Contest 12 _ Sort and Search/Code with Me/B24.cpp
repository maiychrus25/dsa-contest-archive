#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a + 1, a + n);
    ll sum = a[0];
    int dauTru = n-1-k;
    for(int i=n-1; i>=1; i--){
        if(i>dauTru) sum += a[i];
        else sum -= a[i];
    }
    cout << sum << endl;
    return 0;
}