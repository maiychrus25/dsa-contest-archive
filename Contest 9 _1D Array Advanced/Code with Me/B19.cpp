#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n], b[n];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    sort(a, a + n); sort(b, b + n, greater<int> ());
    for(int i=0; i<n; i++){
        cout << a[i] << " " << b[i] << " ";
    }
    return 0;
} 