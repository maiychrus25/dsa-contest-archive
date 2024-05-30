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

ll f(double mid)
{
    ll ans = 0;
    for(int i=0; i<n; i++)
    {
        ans+=(int)(a[i]/mid);
    }
    return ans;
}

int main()
{
    cin >> n >> s1;
    for(int i=0; i<n; i++) cin >> a[i];
    double left = 0, right = 9e18, res = -1;
    for(int i=0; i<100; i++)
    {
        double mid = (left+right)/2;
        if(f(mid)>=s1)
        {
            res = mid;
            left = mid;
        }
        else right = mid;
    }
    cout << fixed << setprecision(6) << res << endl;
    return 0;
}