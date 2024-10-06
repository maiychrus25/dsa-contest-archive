#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int cnt(int n)
{
    int cnt = 0;
    while(n)
    {
        int x = n%10;
        if(x==0||x==6||x==8) cnt++;
        n/=10;
    }
    return cnt;
}

int cmp(int a, int b)
{
    if(cnt(a)!=cnt(b)) return cnt(a) > cnt(b);
    return a < b;
}

int main()
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a+n, cmp);
    for(int x : a) cout << x << " ";
}