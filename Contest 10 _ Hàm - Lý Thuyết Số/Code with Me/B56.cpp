#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int check(ll n)
{
    while(n)
    {
        int tmp = n%10;
        if(tmp!=4 && tmp!=7) return 0;
        n/=10;
    }
    return 1;
}

int pt(ll n)
{
    for(int i=1; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            if(check(i)) return 1;
            if(check(n/i)) return 1;
        }
    }
    return 0;
}

int main()
{
    ll n; cin >> n;
    if(pt(n) || check(n)) cout << "YES" << endl;
    else cout << "NO" << endl;
}