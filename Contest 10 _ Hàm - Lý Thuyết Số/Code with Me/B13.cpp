#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

ll degree(ll n, int p)
{
    ll ans = 0;
    for(ll i=p; i<=n; i*=p)
    {
        ans += n/i;
    }
    return ans;
}

int main()
{
    ll n;
    int p; cin >> n >> p;
    cout << degree(n, p) << endl;
    return 0;
}