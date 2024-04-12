#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

int main()
{
    int n; cin >> n;
    vector<pair<int, pair<int, int>>> v;
    for(int i=0; i<n; i++)
    {
        int x, y, z;
        cin >> x >> y >> z;
        v.push_back({x, {y, z}});
        //or v.push_back(make_pair(x, make_pair(y, z)));
    }
    for(pair<int, pair<int, int>> p : v)
    {
        double sum = p.fi + p.se.fi + p.se.se;
        cout << sum << " ";
    }
}