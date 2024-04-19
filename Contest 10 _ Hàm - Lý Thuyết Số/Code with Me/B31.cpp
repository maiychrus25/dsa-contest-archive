#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;

ll euler(ll n)
{
    ll ans=n;
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            while(n%i==0) n/=i;
            ans-=ans/i;
        }
    }
    if(n!=1) ans-=ans/n;
    return ans;
}

int main()
{
    ll n; cin >> n;
    cout << euler(n) << endl;
}