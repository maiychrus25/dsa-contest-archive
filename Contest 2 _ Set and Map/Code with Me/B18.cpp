#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

int main()
{
    set<string> se;
    string s;
    while(cin>>s)
    {
        se.insert(s);
    }
    cout << se.size() << endl;
    cout << *se.begin() << " ";
    cout << *se.rbegin() << endl;
}  