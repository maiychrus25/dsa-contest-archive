#include <bits/stdc++.h>
using namespace std;
int prime[10000005];

int tcs(int n)
{
    int sum = 0;
    while(n)
    {
        sum += n%10;
        n/=10;
    }
    return sum;
}

int check(int n)
{
    int m=n;
    int sum = 0;
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            while(n%i==0)
            {
                sum+=tcs(i);
                n/=i;
            }
        }
    }
    if(m==n) return 0;
    if(n!=1) sum+=tcs(n);
    int ans = 0;
    while(m)
    {
        ans += m%10;
        m/=10;
    }
    return sum==ans;
}

int main() {
    int n; cin >> n;
    if(check(n)) cout << "YES" << endl;
    else cout << "NO" << endl;
}