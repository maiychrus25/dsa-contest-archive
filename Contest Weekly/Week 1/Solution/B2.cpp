// Solution : CONTEST WEEK 1 by : Nịnh Thanh Khương

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() 
{
    string s; 
    map<string, int> mp;
    while(cin>>s)
    {
        mp[s]++;
    }
    for(auto it : mp)
    {
        cout << it.fi << " " << it.se << endl;
    }
    return 0;
}

// Author : NỊNH THANH KHƯƠNG