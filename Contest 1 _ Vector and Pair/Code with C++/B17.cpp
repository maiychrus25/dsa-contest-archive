#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

vector<char> convert_number(ll n)
{
    vector<char> res;
    while(n)
    {
        res.emplace_back((n%2)+'0');
        n/=2;
    }
    while(res.size()<64) res.emplace_back('0');
    reverse(res.begin(), res.end());
    return res;
}

int main()
{
    int t; cin >> t;
    while(t--)
    {
        ll n; cin >> n;
        vector<char> bin = convert_number(n);
        for(char x : bin)
        {
            cout << x;
        }
        cout << endl;
    }
}