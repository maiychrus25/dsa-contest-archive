#include <bits/stdc++.h>
using namespace std;

int NgTo(int n)
{
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0) return 0;
    }
    return n > 1;
}

int main()
{
    long long n; cin >> n;
    for(int i=2; i<=sqrt(n); i++)
    {
        if(NgTo(i))
        {
            cout << 1ll * i * i << " ";
        }
    }
}