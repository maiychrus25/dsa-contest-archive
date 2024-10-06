#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;
int d[10];

void solve(ll n)
{
    string s = to_string(n);
    for(int i=0; i<s.length(); i++) 
    {
        if(s[i]=='2' || s[i] == '5' || s[i] == '3' || s[i] == '7') d[s[i]-'0']++;
    }
    for(int i=0; i<8; i++) 
    {
        if(d[i]) cout << i << " " << d[i] << endl;
    }
    cout << "\n";
    for(int i=0; i<s.length(); i++)
    {
        if(d[s[i]-'0'])
        {
            cout << s[i] << " " << d[s[i]-'0'] << "\n";
            d[s[i]-'0']=0;
        }
    }
} 
int main()
{
    ll n; cin >> n;
    solve(n);
}