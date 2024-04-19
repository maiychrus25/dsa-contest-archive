#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int ChPhuong(ll n)
{
    int x = sqrt(n);
    if(1ll * x * x == n) return 1;
    return 0;
}
int main() {
    ll n; cin >> n;
    if(ChPhuong(n)) cout << "YES" << endl;
    else cout << "NO" << endl;
}