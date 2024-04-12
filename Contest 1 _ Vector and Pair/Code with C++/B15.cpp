#include <bits/stdc++.h>
using namespace std;

vector<int> nhap()
{
    vector<int> v;
    int n; cin >> n;
    for(int i=0; i<n; i++)
    {
        int x; cin >> x;
        v.emplace_back(x);
    }
    return v;
}

vector<int> unique_vector(vector<int> v)
{
    vector<int> res;
    for(int i=0; i<v.size(); i++)
    {
        while(v[i]==v[i+1] && v[i+1]<v.size()) i++;
        res.push_back(v[i]);
    }
    return res;
}

void in(vector<int> v)
{
    for(int c : v)
    {
        cout << c << " ";
    }
}

int main()
{
    vector<int> v = nhap();
    vector<int> res = unique_vector(v);
    in(res);
}