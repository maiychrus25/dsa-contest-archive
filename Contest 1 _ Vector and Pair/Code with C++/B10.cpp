#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

int main()
{
    int n; cin >> n;
    vector<pair<char, int>> v;
    for(int i=0; i<n; i++)
    {
        char x; cin >> x;
        int ok = 0;
        for(auto &p : v)
        {
            if(p.fi == x)
            {
                ok=1;
                p.se++;
            }
        }
        if(!ok)
        {
            v.push_back({x, 1});
        }
    }
    cout << v.size() << endl;
    for(pair<char, int> p : v)
    {
        cout << p.fi << " " << p.se << endl;
    }
}