#include <bits/stdc++.h>
using namespace std;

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
        mp[s] = t;
    }
    int t; cin >> t;
    while(t--)
    {
        string s; cin >> s;
        if(mp.count(s)) cout << mp[s] << endl;
        else cout << "NOT FOUND" << endl;
    }
}