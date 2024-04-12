#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;
    map<pair<int,int>, int> mp;
    for(int i=0; i<n; i++)
    {
        int x, y; cin >> x >> y;
        mp.insert({make_pair(x, y), 1});
    }
    cout << mp.size() << endl;
}  