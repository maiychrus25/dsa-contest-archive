#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m; cin >> n >> m;
    map<int, int> mp;
    int a[n], b[m];
    for(int &x : a)
    {
        cin >> x;
        mp[x]=1;
    }
    for(int &x : b)
    {
        cin >> x;
        if(mp[x]==1) mp[x]=2;
    }
    for(int x : a)
    {
        if(mp[x]==2)
        {
            cout << x << " ";
            mp[x]=0;
        }
    }
}