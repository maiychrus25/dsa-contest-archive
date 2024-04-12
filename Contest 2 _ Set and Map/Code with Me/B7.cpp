#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

int main()
{
    int n; cin >> n;
    map<int, int> mp;
    for(int i=1; i<=n; i++)
    {
        int x; cin >> x;
        mp[x]=1;
    }
    for(int i=2; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            int x; cin >> x;
            if(mp[x]==i-1)
            {
                mp[x]=i;
            }
        }
    }
    int ok=0;
    for(auto it : mp)
    {
        if(it.second==n)
        {
            ok=1;
            cout << it.first << " ";
        }
    }
    if(!ok) cout << "NOT FOUND" << endl;
}