#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    set<int> se;
    for(int x : a)
    {
        if(!se.count(x))
        {
            cout << x << " ";
        }
        se.insert(x);
    }
    return 0;
}