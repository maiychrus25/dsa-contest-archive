#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second

int cmp(pair<int, int> a, pair<int, int> b)
{
    int x = abs(a.fi-a.se), y = abs(b.fi-b.se);
    if(x!=y) return x < y;
    if(a.fi != b.fi) return a.fi < b.fi;
    return a.se > b.se;
}

int main()
{
    int n; cin >> n;
    vector<pair<int, int>> v;
    for(int i=0; i<n; i++)
    {
        int x, y; cin >> x >> y;
        v.push_back({x, y});
    }
    sort(v.begin(), v.end(), cmp);
    for(vector<pair<int, int>>::iterator it = v.begin(); it != v.end(); it++)
    {
        cout << (*it).fi << " " << (*it).se << endl;
    }
} 