#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

void pt(ll n)
{
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            int mu=0;
            while(n%i==0)
            {
                mu++;
                n/=i;
            }
            cout << i << "^" << mu;
            if(n>1) cout << " * ";
        }
    }
    if(n!=1) cout << n << "^1" << endl;
}

int main()
{
    ll n; cin >> n;
    pt(n);
    return 0;
}