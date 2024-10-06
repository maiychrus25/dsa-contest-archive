#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

void nhap(vector<int> &v)
{
    int n; cin >> n;
    for(int i=0; i<n; i++)
    {
        int x; cin >> x;
        v.emplace_back(x);
    }
}

void rev(vector<int> &v)
{
    int l=0, r=v.size()-1;
    while(l<r)
    {
        swap(v[l++], v[r--]);
    }
}

void in(vector<int> v)
{
    for(vector<int>::iterator it = v.begin(); it!=v.end(); it++)
    {
        cout << *it << " ";
    }
}

int main()
{
    vector<int> v;
    nhap(v);
    rev(v);
    in(v);
}