#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int ThuNghich(int n)
{
    int m=n;
    int rev=0;
    while(n)
    {
        rev = rev * 10 + n % 10;
        n/=10;
    }
    return rev == m;
}

int pt(int n)
{
    int d=0;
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
            if(mu>0) d++;
        }
    }
    if(n!=1) d++;
    return d>=3;
}

int main() {
    int a, b; scanf("%d%d", &a, &b);
    int ok=0;
    for(int i=a; i<=b; i++)
    {
        if(ThuNghich(i) && pt(i)) 
        {
            printf("%d ", i);
            ok=1;
        }
    }
    if(!ok) cout << -1 << endl;
}