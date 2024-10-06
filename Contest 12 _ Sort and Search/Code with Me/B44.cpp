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
int n, a[MAXN], t;

ll f(ll mid)
{
    ll res = 0;
    for(int i=0; i<n; i++)
    {
        res += (mid/a[i]);
    }
    return res;
}

int main()
{
    cin >> n >> t;
    for(int i=0; i<n; i++) cin >> a[i];
    ll left = 0, right = 1ll * *min_element(a, a + n) * t, res = -1;
    while(left<=right)
    {
        ll mid = (left+right)/2;
        if(f(mid)>=t)
        {
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }    
    cout << res << endl;
    return 0;
}