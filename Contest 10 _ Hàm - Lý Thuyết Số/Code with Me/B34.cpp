#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;
int d[10];

ll gcd(int a, int b)
{
    if(b==0) return a;
    return gcd(b, a%b);
}
 
ll lcm(int a, int b)
{
    return a / gcd(a, b)  * b;
}
 
int main()
{
    int x, y, z, n; cin >> x >> y >> z >> n;
    ll bc = lcm(lcm(x, y), z);
    ll l = pow(10, n-1), r = pow(10, n)-1;
    ll ans = (l + bc - 1) / bc * bc;
    if(ans > r) cout << -1 << endl;
    else cout << ans << endl;
}