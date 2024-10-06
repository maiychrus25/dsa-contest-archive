#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    set<int> se(a, a + n);
    int t; cin >> t;
    while(t--)
    {
        int x; cin >> x;
        if(se.count(x)) 
        {
            cout << "YES" << endl;
        }
        else cout << "NO" << endl;
    }
    return 0;
}