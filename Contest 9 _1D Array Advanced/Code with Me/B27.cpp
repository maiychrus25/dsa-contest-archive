#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    map<int, int> mp;
    int len = 1e9, sum=0;
    int r = 0;
    while(r<n)
    {
        sum+=a[r];
        if(sum==k) len = min(len, r+1);
        if(mp.find(sum-k)!=mp.end()) len = min(len, r-mp[sum-k]);
        else mp[sum] = r;
        r++;
    }
    if(len==1e9) cout << -1 << endl;
    else cout << len << endl;
}