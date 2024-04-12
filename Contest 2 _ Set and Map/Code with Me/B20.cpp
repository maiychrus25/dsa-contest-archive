#include <bits/stdc++.h>
using namespace std;
#define se second
#define fi first

int main()
{ 
    map<string, vector<pair<int, int>>> mp;
    string s; int a, b;
    while(cin >> s >> a >> b)
    {
        mp[s].push_back(make_pair(a, b));
    }
    vector<pair<string, double>> res;
    for(pair<string, vector<pair<int, int>>> p : mp)
    {
        vector<pair<int, int>> tmp = p.se;
        double sum1 = 0, sum2 = 0;
        for(pair<int, int> p1 : tmp)
        {
            sum1 += p1.fi * p1.se;
            sum2 += p1.fi;
        }
        double ans = sum1/sum2;
        res.push_back(make_pair(p.fi, ans));
    }
    sort(res.begin(), res.end(), greater<pair<string, double>> ());
    for(pair<string, double> p : res)
    {
        cout << p.fi << " : ";
        cout << fixed << setprecision(2) << p.se << endl;
    }
}  