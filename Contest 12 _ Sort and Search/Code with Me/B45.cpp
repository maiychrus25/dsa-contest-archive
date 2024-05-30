#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define sz size()
#define FOR(i, a, b) for(int i = a; i < b; ++i)
#define FORD(i, a, b) for(int i = a; i > b; --i)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define vi vector<int>
#define vll vector<ll>
#define endl '\n'
#define MAXN 10000001
const int MOD = 1e9 + 7;
int n, a[MAXN], s1, s2;

int f(ll mid)
{
    ll x1 = mid/s1, x2 = mid/s2;
    return x1 >= (double) n/x2;
}

int main()
{
    cin >> s1 >> s2 >> n;
    ll left = max(s1, s2), right = 1ll * n * left, res = -1;
    while(left<=right)
    {
        ll mid = (left+right)/2;
        if(f(mid))
        {
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    cout << res << endl;
    return 0;
}