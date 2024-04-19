#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

int main()
{
    int t; cin >> t;
    long long ans = 1;
    while(t--)
    {
        int p, e; cin >> p >> e;
        ans *= (e+1);
        ans %= mod;
    }
    cout << ans << endl;
}