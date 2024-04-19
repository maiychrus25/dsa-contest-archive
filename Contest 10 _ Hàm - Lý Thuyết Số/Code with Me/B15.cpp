#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int check(ll n)
{
    ll cnt = 0;
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            int mu = 0;
            while(n%i==0)
            {
                mu++;
                n/=i;
            }
            if(mu>1) return 0;
            cnt++;
        }
    }
    if(n!=1) cnt++;
    return cnt==3;
}

int main()
{
    ll n; cin >> n;
    if(check(n)) cout << 1 << endl;
    else cout << 0 << endl;
}
