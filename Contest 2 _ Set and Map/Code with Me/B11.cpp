#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m; cin >> n >> m;
    int a[n], b[m];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    set<int> se(a, a + n);
    for(int x : b)
    {
        if(se.count(x)) se.erase(x);
    }
    for(int x : se) cout << x << " ";
}