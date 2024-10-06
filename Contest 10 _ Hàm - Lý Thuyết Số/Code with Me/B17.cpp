#include <bits/stdc++.h>
using namespace std;
int prime[10000005];

int pt(int n)
{
    int res = 0;
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            res = max(res, i);
            while(n%i==0)
            {
                n/=i;
            }
        }
    }
    if(n!=1) return n;
    return res;
}

int main() {
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        cout << pt(n) << endl;
    }
}