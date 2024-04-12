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

int NgTo(int n)
{
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0) return 0;
    }
    return n > 1;
}

vector<int> prime_list(vector<int> v)
{
    vector<int> res;
    for(int x : v)
    {
        if(NgTo(x)) res.emplace_back(x);
    }
    return res;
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
    vector<int> res = prime_list(v);
    in(res);
}