#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

void nhap(vector<vector<int>> &v, int n, int m)
{
    for(int i=0; i<n; i++)
    {
        vector<int> tmp;
        for(int j=0; j<m; j++)
        {
            int x; cin >> x;
            tmp.emplace_back(x);
        }
        v.emplace_back(tmp);
    }
}

void reverse(vector<vector<int>> &v, int n, int m)
{
    for(int i=0; i<n; i++)
    {
        reverse(v[i].begin(), v[i].end());
    }
}

void in(vector<vector<int>> v, int n, int m)
{
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            cout << v[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int n, m; cin >> n >> m;    
    vector<vector<int>> v;
    nhap(v, n, m);
    reverse(v, n, m);
    in(v, n, m);
}