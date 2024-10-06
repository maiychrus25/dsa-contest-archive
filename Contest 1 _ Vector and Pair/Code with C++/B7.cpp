#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

int main()
{
    int n; cin >> n;
    vector<pair<int, int>> v;
    for(int i=0; i<n; i++)
    {
        int x, y; cin >> x >> y;
        v.push_back(make_pair(x, y));
    }
    for(pair<int, int> p : v)
    {
        double res = sqrt(1.0 * pow(p.fi, 2) + 1.0 * pow(p.se, 2));
        cout << fixed << setprecision(2) << res << " ";
    }
}