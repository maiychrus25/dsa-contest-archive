// Solution : CONTEST WEEK 1 by : Nịnh Thanh Khương

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define sz size()
#define FOR(i, a, b) for(int i = a; i < b; ++i)
#define FORD(i, a, b) for(int i = a; i > b; --i)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define vi vector<int>
#define vll vector<ll>
#define endl '\n'
#define MAXN 10000001
const int MOD = 1e9 + 7;


int main()
{
    int n; cin >> n;
    scanf("\n");
    map<string, string> mp;
    for(int i=0; i<n; i++)
    {
        string s, t;
        getline(cin, s);
        getline(cin, t);
        mp[t] = s;
    }
    int t; cin >> t;
    scanf("\n");
    while(t--)
    {
        string s, t; 
        int x; cin >> s >> t >> x;
        scanf("\n");
        if(mp.find(s)!=mp.end() && mp.find(t)!=mp.end())
        {
            cout << mp[s] << " send " << x << " bitcoin to " << mp[t] << endl;
        }
        else if(mp.find(s)!=mp.end() && mp.find(t)==mp.end())
        {
            cout << mp[s] << " send " << x << " bitcoin to Unknown wallet" << endl;
        }
        else if(mp.find(s)==mp.end() && mp.find(t)!=mp.end())
        {
            cout << "Unknown wallet send " << x << " bitcoin to " << mp[t] << endl;
        }
        else 
        {
            cout << "Unknown wallet send " << x << " bitcoin to Unknown wallet" << endl;
        }
    }
    return 0;
}


// Author : NỊNH THANH KHƯƠNG