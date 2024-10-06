#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    sort(a, a + n);
    ll s1 = 0, s2 = 0;
    for(int i=0; i<n; i++){
        if(i%2) s1 = s1 * 10 + a[i];
        else s2 = s2 * 10 + a[i];
    }
    cout << s1 + s2 << endl;
    return 0;
} 