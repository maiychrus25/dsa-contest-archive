#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n], b[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
        b[i] = a[i];
    }
    sort(b, b + n);
    for(int i=0; i<n; i++){
        int *it = upper_bound(b, b + n, a[i]);
        if(it != (b + n)) cout << *it << " ";
        else cout << "_ ";
    }
    return 0;
}