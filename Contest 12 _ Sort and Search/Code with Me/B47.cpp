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

ll f(ll mid)
{
    return mid/s1 + mid/s2;
}

int main()
{
    faster();
    cin >> n >> s1 >> s2;
    ll left=0, right=1ll * n * min(s1, s2), res = -1;
    int tmp=1 * min(s1, s2);
    n-=1;
    while(left<=right)
    {
        ll mid = (left+right)/2;
        if(f(mid)>=n)
        {
            res = mid;
            right = mid-1;
        }
        else left = mid+1;
    }
    cout << res + tmp << endl;
    return 0;
}