#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

int cmp(pair<int, pair<int, int>> a, pair<int, pair<int, int>> b)
{
    if(a.fi != b.fi) return a.fi < b.fi;
    if(a.se.fi != b.se.fi) return a.se.fi < b.se.fi;
    return a.se.se < b.se.se;
}

int main()
{
    int n; cin >> n;
    vector<pair<int, pair<int, int>>> v;
    for(int i=0; i<n; i++)
    {
        int x, y, z; cin >> x >> y >> z;
        v.push_back(make_pair(x, (make_pair(y, z))));
    }
    sort(v.begin(), v.end(), cmp);
    for(vector<pair<int, pair<int, int>>>::iterator it = v.begin(); it != v.end(); it++)
    {
        cout << (*it).fi << " " << (*it).se.fi << " " << (*it).se.se << endl;
    }
} 