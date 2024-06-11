#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int cntPrime(int n)
{
    int cnt=0;
    while(n)
    {
        int x = n%10;
        if(x==2||x==3||x==5||x==7) cnt++;
        n/=10;
    }
    return cnt;
}

int cmp(int a, int b)
{
    int x=cntPrime(a), y=cntPrime(b);
    return x > y;
}

int main()
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    stable_sort(a, a + n, cmp);
    for(int x : a) cout << x << " ";
} 