#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

int cntOdd(int n)
{
    int cnt = 0;
    while(n)
    {
        if(n%10%2==1) cnt++;
        n/=10;
    }
    return cnt;
}

int cmp(int a, int b)
{
    int x = cntOdd(a), y = cntOdd(b);
    if(x != y) return x > y;
    return a < b;
}

int main()
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n, cmp);
    for(int x : a) cout << x << " ";
} 