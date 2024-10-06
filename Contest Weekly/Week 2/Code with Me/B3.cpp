#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;

int main() 
{
    int n, h; 
    ll k; cin  >> n >> k >> h;
    --h;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n);
    int l=0, r=n-1, res = h;
    ll sum = 0;
    while(l<=r)
    {   
        int m = (l+r)/2;
        ll tmp = 0;
        for(int j=h; j<=m; j++) 
        {
            tmp += a[m] - a[j];
        }
        if(tmp<=k)
        {
            res = m;
            l = m + 1;
            sum = tmp;
        }
        else r = m - 1;
    }
    k -= sum;
    cout << a[res] + k / (res-h+1) << endl;
    return 0;
}