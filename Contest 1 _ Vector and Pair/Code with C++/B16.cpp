#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, t; cin >> n >> t;
    vector<vector<int>> v;
    for(int i=0; i<n; i++)
    {
        int size; cin >> size;
        vector<int> tmp;
        for(int j=0; j<size; j++)
        {
            int x; cin >> x;
            tmp.emplace_back(x);
        }
        v.emplace_back(tmp);
    }
    for(int i=0; i<t; i++)
    {
        int row, col; cin >> row >> col;
        row--; col--;
        cout << v[row][col] << endl;
    }
}