#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
using ll = long long;
ll pt(ll n)
{
    ll ans = n;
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
            if(mu%2==1) ans*= i;
        }
    }
    if(n!=1) ans *= n;
    return ans;
}

int main() {
    ll n; cin >> n;
    cout << pt(n) << endl;
}