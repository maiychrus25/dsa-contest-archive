#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<char> nhap()
{
    vector<char> v;
    char c;
    while(cin >> c)
    {
        v.emplace_back(c);
    }
    return v;
}

vector<char> Change(vector<char> v)
{
    vector<char> res;
    for(char c : v)
    {
        if(!isdigit(c))
        {
            if(isupper(c)) res.emplace_back(tolower(c));
            else if(islower(c)) res.emplace_back(toupper(c));
        }
        else res.emplace_back(c);
    }
    return res;
}

void in(vector<char> v)
{
    for(char c : v)
    {
        cout << c << " ";
    }
}

int main()
{
    vector<char> v = nhap();
    vector<char> res = Change(v);
    in(res);
}