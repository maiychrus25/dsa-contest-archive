#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

int main()
{
    int n; cin >> n;
    ll ans = 0;
    for(int i=0; i<n; i++)
    {
        int x; cin >> x;
        ans  = ans * 10 + x;
        ans %= mod;
    }
    cout << ans << endl;
    return 0;
}