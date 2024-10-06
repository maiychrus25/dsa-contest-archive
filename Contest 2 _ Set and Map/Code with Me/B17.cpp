#include <bits/stdc++.h>
using namespace std;
#define se second
#define fi first

int main()
{
    string s; cin >> s;
    map<char, int> mp;
    for(char c : s)
    {
        mp[c]++;
    }
    char res, ans;
    int _max = -1e9, _min = 1e9;
    for(pair<char, int> p : mp)
    {
        if(p.se > _max)
        {
            _max = p.se;
            res = p.fi;
        }
        if(p.se <= _min)
        {
            _min = p.se;
            ans = p.fi;
        }
    }
    cout << res << " " << _max << endl;
    cout << ans << " " << _min << endl;
    cout << mp.size() << endl;
}  