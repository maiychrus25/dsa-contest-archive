#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

ll degree(ll n, int p)
{
    ll ans=0;
    for(ll i=p; i<=n; i*=p)
    {
        ans += n/i;
    }
    return ans;
}

int main()
{
    int n; cin >> n;
    ll cnt2 = degree(n, 5);
    ll res = 1;
    for(int i=2; i<=n; i++)
    {
        int tmp = i;
        while(cnt2 && tmp%2==0)
        {
            cnt2--;
            tmp/=2;
        }
        while(tmp%5==0)
        {
            tmp/=5;
        }
        res = (res*tmp)%10;
    }
    cout << res << endl;
    return 0;
}